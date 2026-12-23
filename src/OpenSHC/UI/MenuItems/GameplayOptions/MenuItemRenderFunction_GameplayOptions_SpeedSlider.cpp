#include "../GameplayOptions.func.hpp"

#include "OpenSHC/Text/TextManager.func.hpp"
#include "OpenSHC/UI/Drawing/AlphaAndButtonSurface.func.hpp"
#include "OpenSHC/UI/Drawing/PencilRenderCore.func.hpp"
#include "OpenSHC/Rendering/Colors/ColorsEnum.hpp"
#include "OpenSHC/Rendering/Enums/RenderTarget.hpp"
#include "OpenSHC/Text/TextAlignment.hpp"

#include "OpenSHC/Globals/AlphaAndButtonSurfaceObj.hpp"
#include "OpenSHC/Globals/COL_DARK_LIME.hpp"
#include "OpenSHC/Globals/COL_GREYISH_YELLOW.hpp"
#include "OpenSHC/Globals/DAT_ButtonCurrentlyInteracting.hpp"
#include "OpenSHC/Globals/DAT_ButtonH.hpp"
#include "OpenSHC/Globals/DAT_ButtonW.hpp"
#include "OpenSHC/Globals/DAT_ButtonX.hpp"
#include "OpenSHC/Globals/DAT_ButtonY.hpp"
#include "OpenSHC/Globals/DAT_PencilRenderCore.hpp"
#include "OpenSHC/Globals/DAT_TextManagerObject.hpp"

namespace OpenSHC {
namespace UI {
    namespace MenuItems {
        namespace GameplayOptions {

            // FUNCTION: STRONGHOLDCRUSADER 0x00492080
            void MenuItemRenderFunction_GameplayOptions_SpeedSlider(
                int unused, int thumbXPos, int speed, int thumbWidth, BOOLEnum isDragged)
            {
                DAT_ButtonCurrentlyInteracting = FALSE;
                // -1: the plain tiled button (the slider's track)
                AlphaAndButtonSurfaceObj.renderBasicButton(-1, OpenSHC::Rendering::Enums::RT_CONTEXT_BASED);
                // the thumb, in another colour while dragged
                if (!isDragged) {
                    DAT_PencilRenderCore.drawColorBox(DAT_ButtonX + thumbXPos + 1, DAT_ButtonY + 2,
                        DAT_ButtonX + thumbXPos + thumbWidth - 2, DAT_ButtonY + DAT_ButtonH - 4,
                        COL_GREYISH_YELLOW.shortValue);
                } else {
                    DAT_PencilRenderCore.drawColorBox(DAT_ButtonX + thumbXPos + 1, DAT_ButtonY + 2,
                        DAT_ButtonX + thumbXPos + thumbWidth - 2, DAT_ButtonY + DAT_ButtonH - 4,
                        COL_DARK_LIME.shortValue);
                }
                DAT_TextManagerObject.renderNumberToScreenWithBlend(speed, DAT_ButtonW + DAT_ButtonX + 20,
                    DAT_ButtonY + 7, OpenSHC::Text::TTA_CENTER, OpenSHC::Rendering::Colors::COL_CCFAFF, 18, FALSE, 0);
            }

        }
    }
}
}
