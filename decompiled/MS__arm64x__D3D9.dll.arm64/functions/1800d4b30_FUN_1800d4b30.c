/*
 * FUN_1800d4b30 at 1800d4b30
 * undefined FUN_1800d4b30(void)
 * Address ranges: 1800d4b30-1800d4d17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800d4b30(undefined8 param_1,int *param_2,int *param_3)

{
  int iVar1;
  ulonglong uVar2;
  int local_b0;
  char local_ac [4];
  undefined1 auStack_a8 [136];
  
  local_b0 = 0;
  uVar2 = FUN_1800d49b0(param_1,s_unforced_1802345f0,&DAT_18022cf1c,&local_b0);
  if ((uVar2 & 1) == 0) {
    uVar2 = FUN_1800d49b0(param_1,&DAT_180233fd4,s_max__ux_180234720,&local_b0);
    if ((uVar2 & 1) == 0) {
      uVar2 = FUN_1800d49b0(param_1,s_max_isf_180234608,s_max_isf__ux_180234758,&local_b0);
      if ((uVar2 & 1) == 0) {
        uVar2 = FUN_1800d49b0(param_1,s_max_fhd_180234600,s_max_fhd__ux_180234748,&local_b0);
        if ((uVar2 & 1) == 0) {
          uVar2 = FUN_1800d49b0(param_1,s_max_fhd_isf_180234618,s_max_fhd_isf__ux_180234778,
                                &local_b0);
          if ((uVar2 & 1) == 0) {
            uVar2 = FUN_1800d49b0(param_1,s_max_qhd_180234610,s_max_qhd__ux_180234768,&local_b0);
            if ((uVar2 & 1) == 0) {
              uVar2 = FUN_1800d49b0(param_1,s_max_qhd_isf_180234630,s_max_qhd_isf__ux_1802347a0,
                                    &local_b0);
              if ((uVar2 & 1) == 0) {
                uVar2 = FUN_1800d49b0(param_1,s_desktop_180234628,s_desktop__ux_180234790,&local_b0)
                ;
                if ((uVar2 & 1) == 0) {
                  iVar1 = FUN_1800ffd80(param_1,s__u_c_s_1802347c0,&local_b0,local_ac,auStack_a8);
                  if (local_ac[0] != 'x' || iVar1 != 2) {
                    return 0;
                  }
                  *param_2 = -7;
                  *param_3 = local_b0;
                  if (0xfd < local_b0 - 2U) {
                    return 0;
                  }
                  goto LAB_1800d4ce8;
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
LAB_1800d4ce8:
  if (local_b0 - 2U < 0xfe) {
    *param_3 = local_b0;
  }
  return 1;
}

