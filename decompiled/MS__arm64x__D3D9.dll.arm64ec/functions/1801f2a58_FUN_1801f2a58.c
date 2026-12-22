/*
 * FUN_1801f2a58 at 1801f2a58
 * undefined FUN_1801f2a58(void)
 * Address ranges: 1801f2a58-1801f2c53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801f2a58(undefined8 param_1,int *param_2,int *param_3)

{
  int iVar1;
  ulonglong uVar2;
  undefined1 *local_d0 [2];
  int local_b0;
  char local_ac [4];
  undefined1 auStack_a8 [136];
  
  local_b0 = 0;
  uVar2 = FUN_1801f2880(param_1,s_unforced_1802313f8,&DAT_180222fac,&local_b0);
  if ((uVar2 & 1) == 0) {
    uVar2 = FUN_1801f2880(param_1,&DAT_180230df0,s_max__ux_180231558,&local_b0);
    if ((uVar2 & 1) == 0) {
      uVar2 = FUN_1801f2880(param_1,s_max_isf_1802313f0,s_max_isf__ux_180231548,&local_b0);
      if ((uVar2 & 1) == 0) {
        uVar2 = FUN_1801f2880(param_1,s_max_fhd_180231418,s_max_fhd__ux_180231580,&local_b0);
        if ((uVar2 & 1) == 0) {
          uVar2 = FUN_1801f2880(param_1,s_max_fhd_isf_180231408,s_max_fhd_isf__ux_180231568,
                                &local_b0);
          if ((uVar2 & 1) == 0) {
            uVar2 = FUN_1801f2880(param_1,s_max_qhd_180231430,s_max_qhd__ux_1802315a8,&local_b0);
            if ((uVar2 & 1) == 0) {
              uVar2 = FUN_1801f2880(param_1,s_max_qhd_isf_180231420,s_max_qhd_isf__ux_180231590,
                                    &local_b0);
              if ((uVar2 & 1) == 0) {
                uVar2 = FUN_1801f2880(param_1,s_desktop_180231438,s_desktop__ux_1802315c8,&local_b0)
                ;
                if ((uVar2 & 1) == 0) {
                  local_d0[0] = auStack_a8;
                  iVar1 = FUN_18021c2e8(param_1,s__u_c_s_1802315b8,&local_b0,local_ac,local_d0,8);
                  if (local_ac[0] != 'x' || iVar1 != 2) {
                    return 0;
                  }
                  *param_2 = -7;
                  *param_3 = local_b0;
                  if (0xfd < local_b0 - 2U) {
                    return 0;
                  }
                  goto LAB_1801f2c20;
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
LAB_1801f2c20:
  if (local_b0 - 2U < 0xfe) {
    *param_3 = local_b0;
  }
  return 1;
}

