/**
 * @file lvgl_ui_project.c
 */

/*********************
 *      INCLUDES
 *********************/

#include "lvgl_ui_project.h"

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

/**********************
 *  STATIC PROTOTYPES
 **********************/

/**********************
 *  STATIC VARIABLES
 **********************/

/**********************
 *      MACROS
 **********************/

/**********************
 *   GLOBAL FUNCTIONS
 **********************/

void lvgl_ui_project_init(const char * asset_path)
{
    LV_LOG("Initializing custom C code using LVGL v%d.%d.%d", LVGL_VERSION_MAJOR, LVGL_VERSION_MINOR, LVGL_VERSION_PATCH);

    lvgl_ui_project_init_gen(asset_path);

    /* Add your own custom code here if needed */
}

void on_login(lv_event_t * e)
{
    LV_UNUSED(e);

    lv_obj_t * input = lv_obj_find_by_name(screen_login, "input_user_name");
    if(input != NULL) {
        const char * text = lv_textarea_get_text(input);
        lv_subject_copy_string(subject_user_name, (text != NULL && text[0] != '\0') ? text : "Guest");
    }
}

/**********************
 *   STATIC FUNCTIONS
 **********************/