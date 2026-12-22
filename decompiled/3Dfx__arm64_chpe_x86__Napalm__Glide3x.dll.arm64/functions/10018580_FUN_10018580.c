/*
 * FUN_10018580 at 10018580
 * undefined FUN_10018580(void)
 * Address ranges: 10018580-100187bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10018580(int param_1)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  longlong local_58;
  longlong local_50 [2];
  
  FUN_10017f28(param_1);
  bVar2 = false;
  if (*(char *)(param_1 + 0x2db3) == '\0') goto LAB_10018784;
  (*(code *)PTR_FUN_100b20b4)(&local_58);
  local_58 = local_58 >> 0xc;
  (*(code *)PTR_FUN_100b20b0)(local_50);
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (*(char *)(param_1 + 0x2dae) == '\0') {
    uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar4 = (*extraout_w11)(uVar3,*(undefined4 *)(param_1 + 0x36b4),0,0,0);
    bVar2 = iVar4 == 1;
    *(bool *)(param_1 + 0x2dae) = !bVar2;
    if (iVar4 != 1) goto LAB_10018684;
  }
  else {
LAB_10018684:
    if (local_58 < local_50[0] - *(longlong *)(param_1 + 0x2c10)) {
      uVar3 = (*pcVar1)();
      (*extraout_w11_00)(uVar3,*extraout_w8);
      local_58 = local_50[0] + local_58;
      if (local_50[0] < local_58) {
        do {
          uVar3 = (*pcVar1)();
          iVar4 = (*extraout_w11_01)(uVar3,*(undefined4 *)(param_1 + 0x36b4),0,0,0);
          bVar2 = iVar4 == 1;
          (*(code *)PTR_FUN_100b20b0)(local_50);
        } while (iVar4 == 1 && local_50[0] < local_58);
      }
      if (bVar2 == false) {
        *(longlong *)(param_1 + 0x2c10) = local_50[0];
      }
    }
  }
  *(bool *)(param_1 + 0x2dae) = bVar2 == false;
LAB_10018784:
  (*(code *)PTR_FUN_100b2090)(*(int *)(param_1 + 0x3680) + 0x4a0);
  return bVar2;
}

