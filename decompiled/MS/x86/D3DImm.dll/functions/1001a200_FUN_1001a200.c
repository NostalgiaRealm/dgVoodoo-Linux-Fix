/*
 * FUN_1001a200 at 1001a200
 * undefined __thiscall FUN_1001a200(void * this, uint param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, undefined4 * param_5)
 * Address ranges: 1001a200-1001a2e6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1001a200(void *this,uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  
  iVar2 = *(int *)((int)this + 0xc);
  if (iVar2 == *(int *)((int)this + 8)) {
    iVar6 = iVar2 * 2;
    if (iVar2 == 0) {
      iVar6 = 0x10;
    }
    iVar2 = FUN_1005cbb9(iVar6 * 0x18);
    if (iVar2 != 0) {
      uVar4 = 0;
      if (*(int *)((int)this + 8) != 0) {
        do {
          puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar4 * 0x18);
          puVar7 = (undefined4 *)(iVar2 + uVar4 * 0x18);
          for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar7 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar7 = puVar7 + 1;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)((int)this + 8));
      }
      thunk_FUN_1005cb9c(*(LPVOID *)this);
      *(int *)this = iVar2;
      *(int *)((int)this + 4) = iVar2;
      *(int *)((int)this + 0xc) = iVar6;
    }
  }
  uVar4 = *(uint *)((int)this + 8);
  if (*(uint *)((int)this + 0xc) != uVar4) {
    while (param_1 < uVar4) {
      puVar7 = (undefined4 *)(uVar4 * 0x18 + *(int *)((int)this + 4));
      uVar4 = uVar4 - 1;
      puVar5 = puVar7 + -6;
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    piVar8 = (int *)((int)this + 4);
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    iVar6 = param_1 * 0x18;
    uVar1 = param_4[1];
    iVar2 = *piVar8;
    *(undefined4 *)(iVar6 + 8 + iVar2) = *param_4;
    *(undefined4 *)(iVar6 + 0xc + iVar2) = uVar1;
    uVar1 = param_5[1];
    iVar2 = *piVar8;
    *(undefined4 *)(iVar6 + 0x10 + iVar2) = *param_5;
    *(undefined4 *)(iVar6 + 0x14 + iVar2) = uVar1;
    iVar2 = *piVar8;
    *(undefined4 *)(iVar6 + iVar2) = param_2;
    *(undefined4 *)(iVar6 + 4 + iVar2) = param_3;
  }
  return;
}

