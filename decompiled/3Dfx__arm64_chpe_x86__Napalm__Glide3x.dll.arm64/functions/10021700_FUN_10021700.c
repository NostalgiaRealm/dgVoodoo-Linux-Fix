/*
 * FUN_10021700 at 10021700
 * undefined FUN_10021700(void)
 * Address ranges: 10021700-1002185f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10021700(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  code *pcVar6;
  undefined8 uVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  int iVar12;
  longlong local_40;
  longlong local_38;
  
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  piVar1 = (int *)(param_1 + 0x365c);
  iVar3 = *piVar1;
  (*(code *)PTR_FUN_100b20b0)(&local_40);
  iVar12 = 0;
  uVar9 = 0;
  do {
    if (local_40 <= *(longlong *)(iVar3 + ((*(int *)(iVar3 + 0x38) + uVar9) % 7 + 4) * 0x10)) {
      iVar12 = iVar12 + 1;
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 7);
  (*(code *)PTR_FUN_100b20b0)(&local_38);
  uVar11 = *(ulonglong *)(*piVar1 + 0x10);
  uVar9 = *(uint *)(param_1 + 0x9c);
  local_38 = local_38 - *(longlong *)(*piVar1 + 0x18);
  if (uVar11 != 0) {
    lVar4 = 0;
    if (uVar11 != 0) {
      lVar4 = local_38 / (longlong)uVar11;
    }
    uVar5 = 0;
    if (uVar11 != 0) {
      uVar5 = ((local_38 - lVar4 * uVar11) * (ulonglong)(uVar9 + 1)) / uVar11;
    }
    (*pcVar6)();
    cVar8 = (*extraout_w11_00)(param_1);
    uVar2 = 0xffff2bf;
    if (cVar8 == '\0') {
      uVar2 = 0xffff03f;
    }
    uVar10 = 0;
    if (uVar5 != uVar9) {
      uVar10 = 0x40;
    }
    return uVar10 | (*(uint *)(*piVar1 + 0x120) | iVar12 << 0x12) << 10 | uVar2;
  }
                    /* WARNING: Does not return */
  uVar7 = SoftwareBreakpoint(0xf004,0x100217e0);
  (*(code *)uVar7)();
}

