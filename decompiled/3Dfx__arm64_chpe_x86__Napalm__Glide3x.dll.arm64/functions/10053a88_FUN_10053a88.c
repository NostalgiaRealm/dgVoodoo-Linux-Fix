/*
 * FUN_10053a88 at 10053a88
 * undefined FUN_10053a88(void)
 * Address ranges: 10053a88-10053c93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10053a88(undefined4 param_1,int *param_2,int *param_3)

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
  uVar2 = FUN_10053830(param_1,s_unforced_100aa9f0,&DAT_100a9a5e,&local_b0);
  if ((uVar2 & 1) == 0) {
    uVar2 = FUN_10053830(param_1,&DAT_100aaa0c,&DAT_100aaa00,&local_b0);
    if ((uVar2 & 1) == 0) {
      uVar2 = FUN_10053830(param_1,0x100aaa20,&DAT_100aaa10,&local_b0);
      if ((uVar2 & 1) == 0) {
        uVar2 = FUN_10053830(param_1,0x100aaa38,&DAT_100aaa28,&local_b0);
        if ((uVar2 & 1) == 0) {
          uVar2 = FUN_10053830(param_1,0x100aaa58,&DAT_100aaa40,&local_b0);
          if ((uVar2 & 1) == 0) {
            uVar2 = FUN_10053830(param_1,0x100aaa78,&DAT_100aaa68,&local_b0);
            if ((uVar2 & 1) == 0) {
              uVar2 = FUN_10053830(param_1,0x100aaa98,&DAT_100aaa80,&local_b0);
              if ((uVar2 & 1) == 0) {
                uVar2 = FUN_10053830(param_1,s_desktop_100aaab8,s_desktop__ux_100aaaa8,&local_b0);
                if ((uVar2 & 1) == 0) {
                  local_d0 = auStack_a8;
                  local_d4 = local_ac;
                  local_d8 = &local_b0;
                  pcStack_dc = s__u_c_s_100aaac0;
                  local_e0 = param_1;
                  iVar1 = FUN_10090060(&local_e0,0x14);
                  if (local_ac[0] != 'x' || iVar1 != 2) {
                    return 0;
                  }
                  *param_2 = -7;
                  *param_3 = local_b0;
                  if (0xfd < local_b0 - 2U) {
                    return 0;
                  }
                  goto LAB_10053c70;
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
LAB_10053c70:
  *param_3 = local_b0;
  return 1;
}

