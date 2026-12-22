/*
 * FUN_100cda2f at 100cda2f
 * undefined __thiscall FUN_100cda2f(void * this, HWND param_1)
 * Address ranges: 100cda2f-100cdafd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100cda2f(void *this,HWND param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  BOOL BVar4;
  undefined4 uVar5;
  SIZE_T SVar6;
  undefined4 *puVar7;
  uint uVar8;
  bool bVar9;
  undefined4 local_8;
  
  uVar8 = 0;
  piVar1 = (int *)((int)this + 0xdc);
  bVar9 = *(int *)((int)this + 0xe0) == 0;
  if (*(int *)((int)this + 0xe0) != 0) {
    do {
      if (*(HWND *)(*piVar1 + uVar8 * 0x10) == param_1) {
        return;
      }
      uVar8 = uVar8 + 1;
      bVar9 = uVar8 == *(uint *)((int)this + 0xe0);
    } while (uVar8 < *(uint *)((int)this + 0xe0));
  }
  if (bVar9) {
    BVar4 = IsWindowUnicode(param_1);
    iVar2 = *(int *)((int)this + 0xf0);
    local_8 = CONCAT31(local_8._1_3_,BVar4 != 0);
    *(int *)((int)this + 0xf0) = iVar2 + 1;
    uVar5 = FUN_100cdafe(param_1);
    iVar3 = *(int *)((int)this + 0xe4);
    if (*(int *)((int)this + 0xe0) == iVar3) {
      uVar8 = 0x10;
      if (iVar3 != 0) {
        uVar8 = iVar3 * 2;
      }
      SVar6 = (SIZE_T)((ulonglong)uVar8 * 0x10);
      if ((int)((ulonglong)uVar8 * 0x10 >> 0x20) != 0) {
        SVar6 = 0xffffffff;
      }
      puVar7 = (undefined4 *)FUN_100d0ac9(SVar6);
      if (puVar7 == (undefined4 *)0x0) {
        return;
      }
      FUN_100d1540(puVar7,(undefined4 *)*piVar1,*(int *)((int)this + 0xe4) << 4);
      thunk_FUN_100d0aac((LPVOID)*piVar1);
      *piVar1 = (int)puVar7;
      *(uint *)((int)this + 0xe4) = uVar8;
    }
    puVar7 = (undefined4 *)(*(int *)((int)this + 0xe0) * 0x10 + *piVar1);
    *puVar7 = param_1;
    puVar7[1] = uVar5;
    puVar7[2] = iVar2;
    puVar7[3] = local_8;
    *(int *)((int)this + 0xe0) = *(int *)((int)this + 0xe0) + 1;
  }
  return;
}

