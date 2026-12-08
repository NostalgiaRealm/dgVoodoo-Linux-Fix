/*
 * FUN_1801fa778 at 1801fa778
 * undefined FUN_1801fa778(void)
 * Address ranges: 1801fa778-1801fa977
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801fa778(undefined8 param_1,int *param_2,int *param_3)

{
  int iVar1;
  ulonglong uVar2;
  undefined1 *local_d0 [2];
  int local_b0;
  char local_ac [4];
  undefined1 auStack_a8 [136];
  
  local_b0 = 0;
  uVar2 = FUN_1801fa598(param_1,s_unforced_180237cd8,&DAT_180229fac,&local_b0);
  if ((uVar2 & 1) == 0) {
    uVar2 = FUN_1801fa598(param_1,&DAT_1802376bc,s_max__ux_180237e40,&local_b0);
    if ((uVar2 & 1) == 0) {
      uVar2 = FUN_1801fa598(param_1,s_max_isf_180237cf0,s_max_isf__ux_180237e30,&local_b0);
      if ((uVar2 & 1) == 0) {
        uVar2 = FUN_1801fa598(param_1,s_max_fhd_180237ce8,s_max_fhd__ux_180237e68,&local_b0);
        if ((uVar2 & 1) == 0) {
          uVar2 = FUN_1801fa598(param_1,s_max_fhd_isf_180237d00,s_max_fhd_isf__ux_180237e50,
                                &local_b0);
          if ((uVar2 & 1) == 0) {
            uVar2 = FUN_1801fa598(param_1,s_max_qhd_180237cf8,s_max_qhd__ux_180237e90,&local_b0);
            if ((uVar2 & 1) == 0) {
              uVar2 = FUN_1801fa598(param_1,s_max_qhd_isf_180237d18,s_max_qhd_isf__ux_180237e78,
                                    &local_b0);
              if ((uVar2 & 1) == 0) {
                uVar2 = FUN_1801fa598(param_1,s_desktop_180237d10,s_desktop__ux_180237eb0,&local_b0)
                ;
                if ((uVar2 & 1) == 0) {
                  local_d0[0] = auStack_a8;
                  iVar1 = FUN_180223508(param_1,s__u_c_s_180237ea0,&local_b0,local_ac,local_d0,8);
                  if (local_ac[0] != 'x' || iVar1 != 2) {
                    return 0;
                  }
                  *param_2 = -7;
                  *param_3 = local_b0;
                  if (0xfd < local_b0 - 2U) {
                    return 0;
                  }
                  goto LAB_1801fa954;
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
LAB_1801fa954:
  *param_3 = local_b0;
  return 1;
}

