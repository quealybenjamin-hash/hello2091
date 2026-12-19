#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

// Shows one short toast in the main menu. Supports GD 2.2091 / Geode 6.1.0.
class $modify(Hello2091MenuLayer, MenuLayer) {
	bool init() {
		if (!MenuLayer::init()) {
			return false;
		}

		if (Mod::get()->getSettingValue<bool>("show-toast")) {
			Notification::create("Hello from 2.2091", NotificationIcon::Info)->show();
		}

		return true;
	}
};
