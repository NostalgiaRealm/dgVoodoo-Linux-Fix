/*
 * FUN_1008115a at 1008115a
 * undefined __thiscall FUN_1008115a(void * this, uint param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, undefined4 * param_5)
 * Address ranges: 1008115a-1008128e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1008115a(void *this,uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int local_10;
  uint local_c;
  
  iVar2 = *(int *)((int)this + 0xc);
  if (iVar2 == *(int *)((int)this + 8)) {
    uVar5 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar5 = 0x10;
    }
    iVar2 = FUN_100ae389(uVar5 << 6 | 0x7f);
    if (iVar2 != 0) {
      uVar3 = iVar2 + 0x7fU & 0xffffff80;
      local_c = 0;
      if (*(int *)((int)this + 8) == 0) {
        uVar7 = 0;
      }
      else {
        local_10 = 0;
        do {
          FUN_10080274((undefined4 *)((uVar3 | 0x10) + local_10));
          puVar6 = (undefined4 *)(*(int *)((int)this + 4) + local_10);
          puVar8 = (undefined4 *)(uVar3 + local_10);
          local_c = local_c + 1;
          local_10 = local_10 + 0x40;
          for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar8 = puVar8 + 1;
          }
          uVar7 = *(uint *)((int)this + 8);
        } while (local_c < uVar7);
      }
      for (; uVar7 < uVar5; uVar7 = uVar7 + 1) {
        FUN_10080274((undefined4 *)(uVar7 * 0x40 + (uVar3 | 0x10)));
      }
      thunk_FUN_100ae36c(*(LPVOID *)this);
      *(int *)this = iVar2;
      *(uint *)((int)this + 4) = uVar3;
      *(uint *)((int)this + 0xc) = uVar5;
    }
  }
  uVar5 = *(uint *)((int)this + 8);
  if (*(uint *)((int)this + 0xc) != uVar5) {
    piVar1 = (int *)((int)this + 4);
    while (param_1 < uVar5) {
      puVar8 = (undefined4 *)(uVar5 * 0x40 + *piVar1);
      uVar5 = uVar5 - 1;
      puVar6 = puVar8 + -0x10;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    iVar4 = param_1 * 0x40;
    *(undefined4 *)(iVar4 + 8 + *piVar1) = *param_4;
    puVar6 = (undefined4 *)(*piVar1 + 0x10 + iVar4);
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *param_5;
      param_5 = param_5 + 1;
      puVar6 = puVar6 + 1;
    }
    iVar2 = *piVar1;
    *(undefined4 *)(iVar4 + iVar2) = param_2;
    *(undefined4 *)(iVar4 + 4 + iVar2) = param_3;
  }
  return;
}

