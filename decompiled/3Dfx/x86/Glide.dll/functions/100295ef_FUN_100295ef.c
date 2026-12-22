/*
 * FUN_100295ef at 100295ef
 * undefined __thiscall FUN_100295ef(void * this, uint param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * Address ranges: 100295ef-10029680
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_100295ef(void *this,uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (*(int *)((int)this + 8) == *(int *)((int)this + 4)) {
    lVar1 = (ulonglong)(uint)(*(int *)((int)this + 4) * 2) * 0x10;
    iVar2 = FUN_10050413(-(int)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    if (iVar2 != 0) {
      for (uVar3 = 0; uVar3 < *(uint *)((int)this + 4); uVar3 = uVar3 + 1) {
        puVar4 = (undefined4 *)(*(int *)this + uVar3 * 0x10);
        puVar5 = (undefined4 *)(uVar3 * 0x10 + iVar2);
        *puVar5 = *puVar4;
        puVar5[1] = puVar4[1];
        puVar5[2] = puVar4[2];
        puVar5[3] = puVar4[3];
      }
      thunk_FUN_100503f6(*(LPVOID *)this);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) << 1;
      *(int *)this = iVar2;
    }
  }
  for (uVar3 = *(uint *)((int)this + 8); param_1 < uVar3; uVar3 = uVar3 - 1) {
    puVar5 = (undefined4 *)(uVar3 * 0x10 + *(int *)this);
    *puVar5 = puVar5[-4];
    puVar5[1] = puVar5[-3];
    puVar5[2] = puVar5[-2];
    puVar5[3] = puVar5[-1];
  }
  FUN_10029681(this,param_1,param_2,param_3,param_4);
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  return;
}

