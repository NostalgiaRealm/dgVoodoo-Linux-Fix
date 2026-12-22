/*
 * FUN_1004ec32 at 1004ec32
 * undefined __thiscall FUN_1004ec32(void * this, uint param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, undefined4 * param_5)
 * Address ranges: 1004ec32-1004ed20
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1004ec32(void *this,uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  iVar2 = *(int *)((int)this + 0xc);
  if (iVar2 == *(int *)((int)this + 8)) {
    iVar5 = iVar2 * 2;
    if (iVar2 == 0) {
      iVar5 = 0x10;
    }
    iVar2 = FUN_100d0ac9(iVar5 * 0x68);
    if (iVar2 != 0) {
      uVar4 = 0;
      if (*(int *)((int)this + 8) != 0) {
        do {
          puVar6 = (undefined4 *)(*(int *)((int)this + 4) + uVar4 * 0x68);
          puVar7 = (undefined4 *)(iVar2 + uVar4 * 0x68);
          for (iVar3 = 0x1a; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)((int)this + 8));
      }
      thunk_FUN_100d0aac(*(LPVOID *)this);
      *(int *)this = iVar2;
      *(int *)((int)this + 4) = iVar2;
      *(int *)((int)this + 0xc) = iVar5;
    }
  }
  uVar4 = *(uint *)((int)this + 8);
  if (*(uint *)((int)this + 0xc) != uVar4) {
    while (param_1 < uVar4) {
      puVar7 = (undefined4 *)(uVar4 * 0x68 + *(int *)((int)this + 4));
      uVar4 = uVar4 - 1;
      puVar6 = puVar7 + -0x1a;
      for (iVar2 = 0x1a; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    iVar5 = param_1 * 0x68;
    uVar1 = param_4[1];
    iVar2 = *(int *)((int)this + 4);
    *(undefined4 *)(iVar5 + 8 + iVar2) = *param_4;
    *(undefined4 *)(iVar5 + 0xc + iVar2) = uVar1;
    puVar6 = (undefined4 *)(*(int *)((int)this + 4) + 0x10 + iVar5);
    for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *param_5;
      param_5 = param_5 + 1;
      puVar6 = puVar6 + 1;
    }
    iVar2 = *(int *)((int)this + 4);
    *(undefined4 *)(iVar5 + iVar2) = param_2;
    *(undefined4 *)(iVar5 + 4 + iVar2) = param_3;
  }
  return;
}

