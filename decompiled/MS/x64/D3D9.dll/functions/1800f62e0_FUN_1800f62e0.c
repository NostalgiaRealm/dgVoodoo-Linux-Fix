/*
 * FUN_1800f62e0 at 1800f62e0
 * undefined8 __fastcall FUN_1800f62e0(uint * param_1, ulonglong * param_2, char param_3)
 * Address ranges: 1800f62e0-1800f637e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800f62e0(uint *param_1,ulonglong *param_2,char param_3)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined8 local_res8;
  
  uVar2 = *param_2;
  uVar9 = param_1[1];
  uVar8 = *param_1;
  uVar1 = *(uint *)((longlong)param_2 + 4);
  iVar7 = (int)uVar2;
  uVar4 = (uVar9 * iVar7) / uVar8;
  if (uVar1 < uVar4) {
    if (param_3 == '\0') {
      local_res8 = CONCAT44((int)(uVar2 >> 0x20),(uVar8 * uVar1) / uVar9);
      return local_res8;
    }
    uVar6 = uVar1 / uVar9;
    uVar4 = 1;
    if (uVar6 != 0) {
      uVar4 = uVar6;
    }
    uVar8 = uVar8 * uVar4;
    if (uVar6 != 0) {
      uVar9 = uVar1 - uVar1 % uVar9;
    }
  }
  else {
    if (param_3 == '\0') {
      local_res8 = CONCAT44(uVar4,iVar7);
      return local_res8;
    }
    iVar5 = (int)((uVar2 & 0xffffffff) / (ulonglong)uVar8);
    iVar3 = 1;
    if (iVar5 != 0) {
      uVar8 = iVar7 - (int)((uVar2 & 0xffffffff) % (ulonglong)uVar8);
      iVar3 = iVar5;
    }
    uVar9 = uVar9 * iVar3;
  }
  local_res8 = CONCAT44(uVar9,uVar8);
  return local_res8;
}

