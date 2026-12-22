/*
 * FUN_100685a0 at 100685a0
 * undefined FUN_100685a0(void)
 * Address ranges: 100685a0-100687ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100685a0(undefined4 param_1,int *param_2,int *param_3)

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
  uVar2 = FUN_10068348(param_1,s_unforced_100c30d8,&DAT_100c1ac8,&local_b0);
  if ((uVar2 & 1) == 0) {
    uVar2 = FUN_10068348(param_1,&DAT_100c2ac4,&DAT_100c3170,&local_b0);
    if ((uVar2 & 1) == 0) {
      uVar2 = FUN_10068348(param_1,0x100c30e8,&DAT_100c3180,&local_b0);
      if ((uVar2 & 1) == 0) {
        uVar2 = FUN_10068348(param_1,0x100c30f0,&DAT_100c3190,&local_b0);
        if ((uVar2 & 1) == 0) {
          uVar2 = FUN_10068348(param_1,0x100c30f8,&DAT_100c31a0,&local_b0);
          if ((uVar2 & 1) == 0) {
            uVar2 = FUN_10068348(param_1,0x100c3108,&DAT_100c31b8,&local_b0);
            if ((uVar2 & 1) == 0) {
              uVar2 = FUN_10068348(param_1,0x100c3110,&DAT_100c31c8,&local_b0);
              if ((uVar2 & 1) == 0) {
                uVar2 = FUN_10068348(param_1,s_desktop_100c3120,s_desktop__ux_100c31e0,&local_b0);
                if ((uVar2 & 1) == 0) {
                  local_d0 = auStack_a8;
                  local_d4 = local_ac;
                  local_d8 = &local_b0;
                  pcStack_dc = s__u_c_s_100c31f0;
                  local_e0 = param_1;
                  iVar1 = FUN_1009f6e0(&local_e0,0x14);
                  if (local_ac[0] != 'x' || iVar1 != 2) {
                    return 0;
                  }
                  *param_2 = -7;
                  *param_3 = local_b0;
                  if (0xfd < local_b0 - 2U) {
                    return 0;
                  }
                  goto LAB_10068788;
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
LAB_10068788:
  *param_3 = local_b0;
  return 1;
}

