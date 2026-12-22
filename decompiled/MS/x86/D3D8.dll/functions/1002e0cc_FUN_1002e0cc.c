/*
 * FUN_1002e0cc at 1002e0cc
 * undefined __thiscall FUN_1002e0cc(void * this, uint param_1, undefined4 * param_2, undefined4 * param_3)
 * Address ranges: 1002e0cc-1002e198
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002e0cc(void *this,uint param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  iVar3 = *(int *)((int)this + 0xc);
  if (iVar3 == *(int *)((int)this + 8)) {
    iVar4 = iVar3 * 2;
    if (iVar3 == 0) {
      iVar4 = 0x10;
    }
    iVar3 = FUN_100ae389(iVar4 << 6);
    if (iVar3 != 0) {
      uVar6 = 0;
      if (*(int *)((int)this + 8) != 0) {
        do {
          puVar7 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 0x40);
          puVar8 = (undefined4 *)(iVar3 + uVar6 * 0x40);
          for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)((int)this + 8));
      }
      thunk_FUN_100ae36c(*(LPVOID *)this);
      *(int *)this = iVar3;
      *(int *)((int)this + 4) = iVar3;
      *(int *)((int)this + 0xc) = iVar4;
    }
  }
  uVar6 = *(uint *)((int)this + 8);
  if (*(uint *)((int)this + 0xc) != uVar6) {
    piVar1 = (int *)((int)this + 4);
    while (param_1 < uVar6) {
      puVar8 = (undefined4 *)(uVar6 * 0x40 + *piVar1);
      uVar6 = uVar6 - 1;
      puVar7 = puVar8 + -0x10;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    uVar2 = *param_3;
    puVar7 = (undefined4 *)(*piVar1 + param_1 * 0x40);
    for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *param_2;
      param_2 = param_2 + 1;
      puVar7 = puVar7 + 1;
    }
    *(undefined4 *)(param_1 * 0x40 + 0x38 + *piVar1) = uVar2;
  }
  return;
}

