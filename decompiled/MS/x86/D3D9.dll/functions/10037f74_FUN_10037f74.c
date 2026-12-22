/*
 * FUN_10037f74 at 10037f74
 * undefined __thiscall FUN_10037f74(void * this, uint param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, undefined4 * param_5)
 * Address ranges: 10037f74-10038070
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10037f74(void *this,uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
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
    iVar1 = FUN_100d0ac9(iVar4 * 0x2a0);
    if (iVar1 != 0) {
      uVar3 = 0;
      if (*(int *)((int)this + 8) != 0) {
        do {
          puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar3 * 0x2a0);
          puVar6 = (undefined4 *)(iVar1 + uVar3 * 0x2a0);
          for (iVar2 = 0xa8; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)((int)this + 8));
      }
      thunk_FUN_100d0aac(*(LPVOID *)this);
      *(int *)this = iVar1;
      *(int *)((int)this + 4) = iVar1;
      *(int *)((int)this + 0xc) = iVar4;
    }
  }
  uVar3 = *(uint *)((int)this + 8);
  if (*(uint *)((int)this + 0xc) != uVar3) {
    while (param_1 < uVar3) {
      puVar6 = (undefined4 *)(uVar3 * 0x2a0 + *(int *)((int)this + 4));
      uVar3 = uVar3 - 1;
      puVar5 = puVar6 + -0xa8;
      for (iVar1 = 0xa8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    iVar4 = param_1 * 0x2a0;
    *(undefined4 *)(iVar4 + 8 + *(int *)((int)this + 4)) = *param_4;
    puVar5 = (undefined4 *)(*(int *)((int)this + 4) + 0xc + iVar4);
    for (iVar1 = 0xa5; iVar1 != 0; iVar1 = iVar1 + -1) {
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

