/*
 * FUN_100a0f29 at 100a0f29
 * undefined __thiscall FUN_100a0f29(void * this, uint param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, undefined4 * param_5)
 * Address ranges: 100a0f29-100a1010
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_100a0f29(void *this,uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar1 = *(int *)((int)this + 0xc);
  if (iVar1 == *(int *)((int)this + 8)) {
    iVar4 = iVar1 * 2;
    if (iVar1 == 0) {
      iVar4 = 0x10;
    }
    iVar1 = FUN_100ae389(iVar4 * 0x38);
    if (iVar1 != 0) {
      uVar3 = 0;
      if (*(int *)((int)this + 8) != 0) {
        do {
          puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar3 * 0x38);
          puVar6 = (undefined4 *)(iVar1 + uVar3 * 0x38);
          for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)((int)this + 8));
      }
      thunk_FUN_100ae36c(*(LPVOID *)this);
      *(int *)this = iVar1;
      *(int *)((int)this + 4) = iVar1;
      *(int *)((int)this + 0xc) = iVar4;
    }
  }
  uVar3 = *(uint *)((int)this + 8);
  if (*(uint *)((int)this + 0xc) != uVar3) {
    while (param_1 < uVar3) {
      puVar6 = (undefined4 *)(uVar3 * 0x38 + *(int *)((int)this + 4));
      uVar3 = uVar3 - 1;
      puVar5 = puVar6 + -0xe;
      for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    iVar4 = param_1 * 0x38;
    *(undefined4 *)(iVar4 + 8 + *(int *)((int)this + 4)) = *param_4;
    puVar5 = (undefined4 *)(*(int *)((int)this + 4) + 0x10 + iVar4);
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = *param_5;
      param_5 = param_5 + 1;
      puVar5 = puVar5 + 1;
    }
    iVar1 = *(int *)((int)this + 4);
    *(undefined4 *)(iVar4 + iVar1) = param_2;
    *(undefined4 *)(iVar4 + 4 + iVar1) = param_3;
  }
  return;
}

