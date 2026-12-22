/*
 * FUN_1009c7f6 at 1009c7f6
 * undefined __thiscall FUN_1009c7f6(void * this, uint param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, undefined4 * param_5)
 * Address ranges: 1009c7f6-1009c940
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1009c7f6(void *this,uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int local_10;
  uint local_c;
  
  iVar1 = *(int *)((int)this + 0xc);
  if (iVar1 == *(int *)((int)this + 8)) {
    uVar4 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar4 = 0x10;
    }
    iVar1 = FUN_100d0ac9(uVar4 * 0x880 | 0x7f);
    if (iVar1 != 0) {
      uVar2 = iVar1 + 0x7fU & 0xffffff80;
      local_c = 0;
      if (*(int *)((int)this + 8) == 0) {
        uVar6 = 0;
      }
      else {
        local_10 = 0;
        do {
          FUN_1009b6eb((undefined4 *)((uVar2 | 0x10) + local_10));
          puVar5 = (undefined4 *)(*(int *)((int)this + 4) + local_10);
          puVar7 = (undefined4 *)(uVar2 + local_10);
          local_c = local_c + 1;
          local_10 = local_10 + 0x880;
          for (iVar3 = 0x220; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar7 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar7 = puVar7 + 1;
          }
          uVar6 = *(uint *)((int)this + 8);
        } while (local_c < uVar6);
      }
      for (; uVar6 < uVar4; uVar6 = uVar6 + 1) {
        FUN_1009b6eb((undefined4 *)(uVar6 * 0x880 + (uVar2 | 0x10)));
      }
      thunk_FUN_100d0aac(*(LPVOID *)this);
      *(int *)this = iVar1;
      *(uint *)((int)this + 4) = uVar2;
      *(uint *)((int)this + 0xc) = uVar4;
    }
  }
  uVar4 = *(uint *)((int)this + 8);
  if (*(uint *)((int)this + 0xc) != uVar4) {
    while (param_1 < uVar4) {
      puVar7 = (undefined4 *)(uVar4 * 0x880 + *(int *)((int)this + 4));
      uVar4 = uVar4 - 1;
      puVar5 = puVar7 + -0x220;
      for (iVar1 = 0x220; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    iVar3 = param_1 * 0x880;
    *(undefined4 *)(iVar3 + 8 + *(int *)((int)this + 4)) = *param_4;
    puVar5 = (undefined4 *)(*(int *)((int)this + 4) + 0x10 + iVar3);
    for (iVar1 = 0x21c; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = *param_5;
      param_5 = param_5 + 1;
      puVar5 = puVar5 + 1;
    }
    iVar1 = *(int *)((int)this + 4);
    *(undefined4 *)(iVar3 + iVar1) = param_2;
    *(undefined4 *)(iVar3 + 4 + iVar1) = param_3;
  }
  return;
}

