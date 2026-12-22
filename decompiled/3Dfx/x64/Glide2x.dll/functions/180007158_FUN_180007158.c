/*
 * FUN_180007158 at 180007158
 * undefined8 __fastcall FUN_180007158(byte * param_1, int * param_2, int * param_3)
 * Address ranges: 180007158-18000732b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180007158(byte *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_var;
  undefined1 uVar4;
  char local_res20 [8];
  int local_a8 [36];
  ulonglong uVar3;
  
  local_a8[0] = 0;
  bVar1 = FUN_180007034(param_1,(byte *)"unforced",&DAT_18005f645,local_a8);
  if (bVar1) {
    *param_3 = 0;
    *param_2 = 0;
  }
  else {
    bVar1 = FUN_180007034(param_1,&DAT_18005fc1c,(byte *)" max_%ux ",local_a8);
    if (bVar1) {
      iVar2 = -1;
    }
    else {
      bVar1 = FUN_180007034(param_1,(byte *)"max_isf",(byte *)" max_isf_%ux ",local_a8);
      if (bVar1) {
        iVar2 = -2;
      }
      else {
        bVar1 = FUN_180007034(param_1,(byte *)"max_fhd",(byte *)" max_fhd_%ux ",local_a8);
        if (bVar1) {
          iVar2 = -3;
        }
        else {
          bVar1 = FUN_180007034(param_1,(byte *)"max_fhd_isf",(byte *)" max_fhd_isf_%ux ",local_a8);
          if (bVar1) {
            iVar2 = -4;
          }
          else {
            bVar1 = FUN_180007034(param_1,(byte *)"max_qhd",(byte *)" max_qhd_%ux ",local_a8);
            if (bVar1) {
              iVar2 = -5;
            }
            else {
              bVar1 = FUN_180007034(param_1,(byte *)"max_qhd_isf",(byte *)" max_qhd_isf_%ux ",
                                    local_a8);
              if (bVar1) {
                iVar2 = -6;
              }
              else {
                bVar1 = FUN_180007034(param_1,(byte *)"desktop",(byte *)" desktop_%ux ",local_a8);
                if (!bVar1) {
                  uVar4 = 0;
                  iVar2 = FUN_18005da08(param_1,(byte *)" %u%c%s ",local_a8,local_res20);
                  uVar3 = CONCAT44(extraout_var,iVar2);
                  if ((iVar2 != 2) || (local_res20[0] != 'x')) goto LAB_180007312;
                  *param_2 = -7;
                  *param_3 = local_a8[0];
                  uVar3 = (ulonglong)(local_a8[0] - 2U);
                  if (0xfd < local_a8[0] - 2U) goto LAB_180007312;
                  goto LAB_180007301;
                }
                iVar2 = -8;
              }
            }
          }
        }
      }
    }
    *param_3 = iVar2;
    *param_2 = iVar2;
  }
LAB_180007301:
  uVar4 = 1;
  uVar3 = (ulonglong)(local_a8[0] - 2U);
  if (local_a8[0] - 2U < 0xfe) {
    *param_3 = local_a8[0];
  }
LAB_180007312:
  return CONCAT71((int7)(uVar3 >> 8),uVar4);
}

