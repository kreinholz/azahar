--- src/citra_libretro/libretro_vk.cpp.orig
+++ src/citra_libretro/libretro_vk.cpp
@@ -101,7 +101,7 @@
     AddExtensionIfAvailable(enabled_exts, available_exts,
                             VK_EXT_EXTERNAL_MEMORY_HOST_EXTENSION_NAME);
     AddExtensionIfAvailable(enabled_exts, available_exts, VK_EXT_TOOLING_INFO_EXTENSION_NAME);
-    AddExtensionIfAvailable(enabled_exts, available_exts, VK_KHR_PORTABILITY_SUBSET_EXTENSION_NAME);
+    AddExtensionIfAvailable(enabled_exts, available_exts, "VK_KHR_portability_subset");
     const bool has_custom_border_color = AddExtensionIfAvailable(
         enabled_exts, available_exts, VK_EXT_CUSTOM_BORDER_COLOR_EXTENSION_NAME);
     const bool has_index_type_uint8 = AddExtensionIfAvailable(
