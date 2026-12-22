/*
 * FUN_10050f31 at 10050f31
 * undefined __thiscall FUN_10050f31(void * this, uint param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * Address ranges: 10050f31-10050fbe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10050f31(void *this,uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  longlong lVar1;
  SIZE_T SVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (*(int *)((int)this + 8) == *(int *)((int)this + 4)) {
    lVar1 = (ulonglong)(uint)(*(int *)((int)this + 4) * 2) * 0x10;
    SVar2 = (SIZE_T)lVar1;
    if ((int)((ulonglong)lVar1 >> 0x20) != 0) {
      SVar2 = 0xffffffff;
    }
    iVar3 = FUN_1006107e(SVar2);
    if (iVar3 != 0) {
      for (uVar4 = 0; uVar4 < *(uint *)((int)this + 4); uVar4 = uVar4 + 1) {
        puVar5 = (undefined4 *)(*(int *)this + uVar4 * 0x10);
        puVar6 = (undefined4 *)(uVar4 * 0x10 + iVar3);
        *puVar6 = *puVar5;
        puVar6[1] = puVar5[1];
        puVar6[2] = puVar5[2];
        puVar6[3] = puVar5[3];
      }
      thunk_FUN_10061061(*(LPVOID *)this);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) << 1;
      *(int *)this = iVar3;
    }
  }
  for (uVar4 = *(uint *)((int)this + 8); param_1 < uVar4; uVar4 = uVar4 - 1) {
    puVar6 = (undefined4 *)(uVar4 * 0x10 + *(int *)this);
    *puVar6 = puVar6[-4];
    puVar6[1] = puVar6[-3];
    puVar6[2] = puVar6[-2];
    puVar6[3] = puVar6[-1];
  }
  FUN_10050fbf(this,param_1,param_2,param_3,param_4);
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  return;
}

