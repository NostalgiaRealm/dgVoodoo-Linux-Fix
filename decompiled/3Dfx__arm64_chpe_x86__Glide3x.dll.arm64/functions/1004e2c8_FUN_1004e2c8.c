/*
 * FUN_1004e2c8 at 1004e2c8
 * undefined FUN_1004e2c8(void)
 * Address ranges: 1004e2c8-1004e4d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1004e2c8(undefined4 param_1,int *param_2,int *param_3)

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
  uVar2 = FUN_1004e070(param_1,s_unforced_100a41a0,s_grAuxBufferExt_100a3438 + 0xf,&local_b0);
  if ((uVar2 & 1) == 0) {
    uVar2 = FUN_1004e070(param_1,&DAT_100a41bc,&DAT_100a41b0,&local_b0);
    if ((uVar2 & 1) == 0) {
      uVar2 = FUN_1004e070(param_1,0x100a41d0,&DAT_100a41c0,&local_b0);
      if ((uVar2 & 1) == 0) {
        uVar2 = FUN_1004e070(param_1,0x100a41e8,&DAT_100a41d8,&local_b0);
        if ((uVar2 & 1) == 0) {
          uVar2 = FUN_1004e070(param_1,0x100a4208,&DAT_100a41f0,&local_b0);
          if ((uVar2 & 1) == 0) {
            uVar2 = FUN_1004e070(param_1,0x100a4228,&DAT_100a4218,&local_b0);
            if ((uVar2 & 1) == 0) {
              uVar2 = FUN_1004e070(param_1,0x100a4248,&DAT_100a4230,&local_b0);
              if ((uVar2 & 1) == 0) {
                uVar2 = FUN_1004e070(param_1,s_desktop_100a4268,s_desktop__ux_100a4258,&local_b0);
                if ((uVar2 & 1) == 0) {
                  local_d0 = auStack_a8;
                  local_d4 = local_ac;
                  local_d8 = &local_b0;
                  pcStack_dc = s__u_c_s_100a4270;
                  local_e0 = param_1;
                  iVar1 = FUN_1008a8c0(&local_e0,0x14);
                  if (local_ac[0] != 'x' || iVar1 != 2) {
                    return 0;
                  }
                  *param_2 = -7;
                  *param_3 = local_b0;
                  if (0xfd < local_b0 - 2U) {
                    return 0;
                  }
                  goto LAB_1004e4b0;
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
LAB_1004e4b0:
  *param_3 = local_b0;
  return 1;
}

