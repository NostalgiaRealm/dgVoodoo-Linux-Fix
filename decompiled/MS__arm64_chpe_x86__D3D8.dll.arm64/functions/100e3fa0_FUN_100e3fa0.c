/*
 * FUN_100e3fa0 at 100e3fa0
 * undefined FUN_100e3fa0(void)
 * Address ranges: 100e3fa0-100e41ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100e3fa0(undefined4 param_1,int *param_2,int *param_3)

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
  uVar2 = FUN_100e3d48(param_1,s_unforced_1014d478,&DAT_1014a20c,&local_b0);
  if ((uVar2 & 1) == 0) {
    uVar2 = FUN_100e3d48(param_1,&DAT_1014ce6c,&DAT_1014d510,&local_b0);
    if ((uVar2 & 1) == 0) {
      uVar2 = FUN_100e3d48(param_1,0x1014d488,&DAT_1014d520,&local_b0);
      if ((uVar2 & 1) == 0) {
        uVar2 = FUN_100e3d48(param_1,0x1014d490,&DAT_1014d530,&local_b0);
        if ((uVar2 & 1) == 0) {
          uVar2 = FUN_100e3d48(param_1,0x1014d498,&DAT_1014d540,&local_b0);
          if ((uVar2 & 1) == 0) {
            uVar2 = FUN_100e3d48(param_1,0x1014d4a8,&DAT_1014d558,&local_b0);
            if ((uVar2 & 1) == 0) {
              uVar2 = FUN_100e3d48(param_1,0x1014d4b0,&DAT_1014d568,&local_b0);
              if ((uVar2 & 1) == 0) {
                uVar2 = FUN_100e3d48(param_1,s_desktop_1014d4c0,s_desktop__ux_1014d580,&local_b0);
                if ((uVar2 & 1) == 0) {
                  local_d0 = auStack_a8;
                  local_d4 = local_ac;
                  local_d8 = &local_b0;
                  pcStack_dc = s__u_c_s_1014d590;
                  local_e0 = param_1;
                  iVar1 = FUN_1011ec90(&local_e0,0x14);
                  if (local_ac[0] != 'x' || iVar1 != 2) {
                    return 0;
                  }
                  *param_2 = -7;
                  *param_3 = local_b0;
                  if (0xfd < local_b0 - 2U) {
                    return 0;
                  }
                  goto LAB_100e4188;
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
LAB_100e4188:
  *param_3 = local_b0;
  return 1;
}

