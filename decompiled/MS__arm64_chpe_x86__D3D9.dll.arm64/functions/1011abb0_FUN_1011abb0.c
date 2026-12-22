/*
 * FUN_1011abb0 at 1011abb0
 * undefined FUN_1011abb0(void)
 * Address ranges: 1011abb0-1011adbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1011abb0(undefined4 param_1,int *param_2,int *param_3)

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
  uVar2 = FUN_1011a958(param_1,s_unforced_1018a288,&DAT_10185b94,&local_b0);
  if ((uVar2 & 1) == 0) {
    uVar2 = FUN_1011a958(param_1,&DAT_10189c7c,&DAT_1018a320,&local_b0);
    if ((uVar2 & 1) == 0) {
      uVar2 = FUN_1011a958(param_1,0x1018a298,&DAT_1018a330,&local_b0);
      if ((uVar2 & 1) == 0) {
        uVar2 = FUN_1011a958(param_1,0x1018a2a0,&DAT_1018a340,&local_b0);
        if ((uVar2 & 1) == 0) {
          uVar2 = FUN_1011a958(param_1,0x1018a2a8,&DAT_1018a350,&local_b0);
          if ((uVar2 & 1) == 0) {
            uVar2 = FUN_1011a958(param_1,0x1018a2b8,&DAT_1018a368,&local_b0);
            if ((uVar2 & 1) == 0) {
              uVar2 = FUN_1011a958(param_1,0x1018a2c0,&DAT_1018a378,&local_b0);
              if ((uVar2 & 1) == 0) {
                uVar2 = FUN_1011a958(param_1,s_desktop_1018a2d0,s_desktop__ux_1018a390,&local_b0);
                if ((uVar2 & 1) == 0) {
                  local_d0 = auStack_a8;
                  local_d4 = local_ac;
                  local_d8 = &local_b0;
                  pcStack_dc = s__u_c_s_1018a3a0;
                  local_e0 = param_1;
                  iVar1 = FUN_10156c50(&local_e0,0x14);
                  if (local_ac[0] != 'x' || iVar1 != 2) {
                    return 0;
                  }
                  *param_2 = -7;
                  *param_3 = local_b0;
                  if (0xfd < local_b0 - 2U) {
                    return 0;
                  }
                  goto LAB_1011ad98;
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
LAB_1011ad98:
  *param_3 = local_b0;
  return 1;
}

