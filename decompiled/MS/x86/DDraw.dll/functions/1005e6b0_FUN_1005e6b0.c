/*
 * FUN_1005e6b0 at 1005e6b0
 * undefined __stdcall FUN_1005e6b0(HWND param_1)
 * Address ranges: 1005e6b0-1005e77d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005e6b0(HWND param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  BOOL BVar5;
  undefined4 uVar6;
  SIZE_T SVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 local_c;
  
  iVar4 = DAT_1006c210;
  uVar10 = *(uint *)(DAT_1006c210 + 0xe0);
  piVar1 = (int *)(DAT_1006c210 + 0xdc);
  for (uVar9 = 0; uVar9 < uVar10; uVar9 = uVar9 + 1) {
    uVar10 = *(uint *)(DAT_1006c210 + 0xe0);
    if (*(HWND *)(*piVar1 + uVar9 * 0x10) == param_1) {
      return;
    }
  }
  if (uVar9 == uVar10) {
    BVar5 = IsWindowUnicode(param_1);
    iVar2 = *(int *)(iVar4 + 0xf0);
    local_c = CONCAT31(local_c._1_3_,BVar5 != 0);
    *(int *)(iVar4 + 0xf0) = iVar2 + 1;
    uVar6 = FUN_1005e77e(param_1);
    iVar3 = *(int *)(iVar4 + 0xe4);
    if (*(int *)(iVar4 + 0xe0) == iVar3) {
      uVar10 = 0x10;
      if (iVar3 != 0) {
        uVar10 = iVar3 * 2;
      }
      SVar7 = (SIZE_T)((ulonglong)uVar10 * 0x10);
      if ((int)((ulonglong)uVar10 * 0x10 >> 0x20) != 0) {
        SVar7 = 0xffffffff;
      }
      puVar8 = (undefined4 *)FUN_1006107e(SVar7);
      if (puVar8 == (undefined4 *)0x0) {
        return;
      }
      FUN_10061af0(puVar8,(undefined4 *)*piVar1,*(int *)(iVar4 + 0xe4) << 4);
      thunk_FUN_10061061((LPVOID)*piVar1);
      *piVar1 = (int)puVar8;
      *(uint *)(iVar4 + 0xe4) = uVar10;
    }
    puVar8 = (undefined4 *)(*(int *)(iVar4 + 0xe0) * 0x10 + *piVar1);
    *puVar8 = param_1;
    puVar8[1] = uVar6;
    puVar8[2] = iVar2;
    puVar8[3] = local_c;
    *(int *)(iVar4 + 0xe0) = *(int *)(iVar4 + 0xe0) + 1;
  }
  return;
}

