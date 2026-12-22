/*
 * FUN_1000dd18 at 1000dd18
 * undefined FUN_1000dd18(void)
 * Address ranges: 1000dd18-1000df23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1000dd18(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  ulonglong uVar2;
  undefined4 local_e0;
  char *pcStack_dc;
  int *local_d8;
  char *local_d4;
  undefined1 *local_d0;
  int local_b0;
  char local_ac [4];
  undefined1 auStack_a8 [136];
  
  local_b0 = 0;
  uVar2 = FUN_1000dac0(param_1,s_unforced_1009f9c8,&DAT_1009f551,&local_b0);
  if ((uVar2 & 1) == 0) {
    uVar2 = FUN_1000dac0(param_1,&DAT_1009f9e4,&DAT_1009f9d8,&local_b0);
    if ((uVar2 & 1) == 0) {
      uVar2 = FUN_1000dac0(param_1,0x1009f9f8,&DAT_1009f9e8,&local_b0);
      if ((uVar2 & 1) == 0) {
        uVar2 = FUN_1000dac0(param_1,0x1009fa10,&DAT_1009fa00,&local_b0);
        if ((uVar2 & 1) == 0) {
          uVar2 = FUN_1000dac0(param_1,0x1009fa30,&DAT_1009fa18,&local_b0);
          if ((uVar2 & 1) == 0) {
            uVar2 = FUN_1000dac0(param_1,0x1009fa50,&DAT_1009fa40,&local_b0);
            if ((uVar2 & 1) == 0) {
              uVar2 = FUN_1000dac0(param_1,0x1009fa70,&DAT_1009fa58,&local_b0);
              if ((uVar2 & 1) == 0) {
                uVar2 = FUN_1000dac0(param_1,s_desktop_1009fa90,s_desktop__ux_1009fa80,&local_b0);
                if ((uVar2 & 1) == 0) {
                  local_d0 = auStack_a8;
                  local_d4 = local_ac;
                  local_d8 = &local_b0;
                  pcStack_dc = s__u_c_s_1009fa98;
                  local_e0 = param_1;
                  iVar1 = FUN_10086290(&local_e0,0x14);
                  if (local_ac[0] != 'x' || iVar1 != 2) {
                    return 0;
                  }
                  *param_2 = -7;
                  *param_3 = local_b0;
                  if (0xfd < local_b0 - 2U) {
                    return 0;
                  }
                  goto LAB_1000df00;
                }
                iVar1 = -8;
              }
              else {
                iVar1 = -6;
              }
            }
            else {
              iVar1 = -5;
            }
          }
          else {
            iVar1 = -4;
          }
        }
        else {
          iVar1 = -3;
        }
      }
      else {
        iVar1 = -2;
      }
    }
    else {
      iVar1 = -1;
    }
    *param_3 = iVar1;
    *param_2 = iVar1;
  }
  else {
    *param_3 = 0;
    *param_2 = 0;
  }
  if (0xfd < local_b0 - 2U) {
    return 1;
  }
LAB_1000df00:
  *param_3 = local_b0;
  return 1;
}

