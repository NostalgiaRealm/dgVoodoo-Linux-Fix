/*
 * FUN_1000cad8 at 1000cad8
 * undefined FUN_1000cad8(void)
 * Address ranges: 1000cad8-1000cce3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1000cad8(undefined4 param_1,int *param_2,int *param_3)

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
  uVar2 = FUN_1000c880(param_1,s_unforced_1009e998,&DAT_1009e521,&local_b0);
  if ((uVar2 & 1) == 0) {
    uVar2 = FUN_1000c880(param_1,&DAT_1009e9b4,&DAT_1009e9a8,&local_b0);
    if ((uVar2 & 1) == 0) {
      uVar2 = FUN_1000c880(param_1,0x1009e9c8,&DAT_1009e9b8,&local_b0);
      if ((uVar2 & 1) == 0) {
        uVar2 = FUN_1000c880(param_1,0x1009e9e0,&DAT_1009e9d0,&local_b0);
        if ((uVar2 & 1) == 0) {
          uVar2 = FUN_1000c880(param_1,0x1009ea00,&DAT_1009e9e8,&local_b0);
          if ((uVar2 & 1) == 0) {
            uVar2 = FUN_1000c880(param_1,0x1009ea20,&DAT_1009ea10,&local_b0);
            if ((uVar2 & 1) == 0) {
              uVar2 = FUN_1000c880(param_1,0x1009ea40,&DAT_1009ea28,&local_b0);
              if ((uVar2 & 1) == 0) {
                uVar2 = FUN_1000c880(param_1,s_desktop_1009ea60,s_desktop__ux_1009ea50,&local_b0);
                if ((uVar2 & 1) == 0) {
                  local_d0 = auStack_a8;
                  local_d4 = local_ac;
                  local_d8 = &local_b0;
                  pcStack_dc = s__u_c_s_1009ea68;
                  local_e0 = param_1;
                  iVar1 = FUN_10085150(&local_e0,0x14);
                  if (local_ac[0] != 'x' || iVar1 != 2) {
                    return 0;
                  }
                  *param_2 = -7;
                  *param_3 = local_b0;
                  if (0xfd < local_b0 - 2U) {
                    return 0;
                  }
                  goto LAB_1000ccc0;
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
LAB_1000ccc0:
  *param_3 = local_b0;
  return 1;
}

