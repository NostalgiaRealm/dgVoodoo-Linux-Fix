/*
 * FUN_1001a2e2 at 1001a2e2
 * undefined __thiscall FUN_1001a2e2(void * this, uint param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, undefined4 * param_5)
 * Address ranges: 1001a2e2-1001a3ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1001a2e2(void *this,uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint local_8;
  
  iVar1 = *(int *)((int)this + 0xc);
  if (iVar1 == *(int *)((int)this + 8)) {
    iVar5 = iVar1 * 2;
    if (iVar1 == 0) {
      iVar5 = 0x10;
    }
    iVar1 = FUN_100d0ac9(iVar5 * 0xa0 + 0xf);
    if (iVar1 != 0) {
      uVar4 = iVar1 + 0xfU & 0xfffffff0;
      local_8 = 0;
      if (*(int *)((int)this + 8) != 0) {
        do {
          iVar2 = local_8 * 0xa0;
          local_8 = local_8 + 1;
          puVar6 = (undefined4 *)(*(int *)((int)this + 4) + iVar2);
          puVar7 = (undefined4 *)(iVar2 + uVar4);
          for (iVar3 = 0x28; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
        } while (local_8 < *(uint *)((int)this + 8));
      }
      thunk_FUN_100d0aac(*(LPVOID *)this);
      *(int *)this = iVar1;
      *(uint *)((int)this + 4) = uVar4;
      *(int *)((int)this + 0xc) = iVar5;
    }
  }
  uVar4 = *(uint *)((int)this + 8);
  if (*(uint *)((int)this + 0xc) != uVar4) {
    while (param_1 < uVar4) {
      puVar7 = (undefined4 *)(uVar4 * 0xa0 + *(int *)((int)this + 4));
      uVar4 = uVar4 - 1;
      puVar6 = puVar7 + -0x28;
      for (iVar1 = 0x28; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    iVar5 = param_1 * 0xa0;
    *(undefined4 *)(iVar5 + 0x10 + *(int *)((int)this + 4)) = *param_4;
    puVar6 = (undefined4 *)(*(int *)((int)this + 4) + 0x20 + iVar5);
    for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar6 = *param_5;
      param_5 = param_5 + 1;
      puVar6 = puVar6 + 1;
    }
    iVar1 = *(int *)((int)this + 4);
    *(undefined4 *)(iVar5 + iVar1) = param_2;
    *(undefined4 *)(iVar5 + 4 + iVar1) = param_3;
  }
  return;
}

