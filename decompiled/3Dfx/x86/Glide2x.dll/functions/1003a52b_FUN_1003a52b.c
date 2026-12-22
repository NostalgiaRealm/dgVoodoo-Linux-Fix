/*
 * FUN_1003a52b at 1003a52b
 * undefined __thiscall FUN_1003a52b(void * this, uint param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, undefined4 * param_5)
 * Address ranges: 1003a52b-1003a616
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1003a52b(void *this,uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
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
    iVar1 = FUN_10050093(iVar4 << 5);
    if (iVar1 != 0) {
      uVar3 = 0;
      if (*(int *)((int)this + 8) != 0) {
        do {
          puVar6 = (undefined4 *)(*(int *)((int)this + 4) + uVar3 * 0x20);
          puVar5 = (undefined4 *)(iVar1 + uVar3 * 0x20);
          for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar5 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar5 = puVar5 + 1;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)((int)this + 8));
      }
      thunk_FUN_10050076(*(LPVOID *)this);
      *(int *)this = iVar1;
      *(int *)((int)this + 4) = iVar1;
      *(int *)((int)this + 0xc) = iVar4;
    }
  }
  uVar3 = *(uint *)((int)this + 8);
  if (*(uint *)((int)this + 0xc) != uVar3) {
    while (param_1 < uVar3) {
      puVar5 = (undefined4 *)(uVar3 * 0x20 + *(int *)((int)this + 4));
      uVar3 = uVar3 - 1;
      puVar6 = puVar5 + -8;
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    iVar4 = param_1 * 0x20;
    *(undefined4 *)(iVar4 + 8 + *(int *)((int)this + 4)) = *param_4;
    puVar6 = (undefined4 *)(*(int *)((int)this + 4) + 0x10 + iVar4);
    *puVar6 = *param_5;
    puVar6[1] = param_5[1];
    puVar6[2] = param_5[2];
    puVar6[3] = param_5[3];
    iVar1 = *(int *)((int)this + 4);
    *(undefined4 *)(iVar4 + iVar1) = param_2;
    *(undefined4 *)(iVar4 + 4 + iVar1) = param_3;
  }
  return;
}

