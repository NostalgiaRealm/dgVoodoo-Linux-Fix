/*
 * FUN_100812e2 at 100812e2
 * undefined __thiscall FUN_100812e2(void * this, uint param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, undefined4 * param_5)
 * Address ranges: 100812e2-1008142c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_100812e2(void *this,uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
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
    iVar1 = FUN_100ae389(uVar4 * 0x9a0 + 0x7f);
    if (iVar1 != 0) {
      uVar2 = iVar1 + 0x7fU & 0xffffff80;
      local_c = 0;
      if (*(int *)((int)this + 8) == 0) {
        uVar6 = 0;
      }
      else {
        local_10 = 0;
        do {
          FUN_1008020e((undefined4 *)((uVar2 | 0x10) + local_10));
          puVar5 = (undefined4 *)(*(int *)((int)this + 4) + local_10);
          puVar7 = (undefined4 *)(uVar2 + local_10);
          local_c = local_c + 1;
          local_10 = local_10 + 0x9a0;
          for (iVar3 = 0x268; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar7 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar7 = puVar7 + 1;
          }
          uVar6 = *(uint *)((int)this + 8);
        } while (local_c < uVar6);
      }
      for (; uVar6 < uVar4; uVar6 = uVar6 + 1) {
        FUN_1008020e((undefined4 *)(uVar6 * 0x9a0 + (uVar2 | 0x10)));
      }
      thunk_FUN_100ae36c(*(LPVOID *)this);
      *(int *)this = iVar1;
      *(uint *)((int)this + 4) = uVar2;
      *(uint *)((int)this + 0xc) = uVar4;
    }
  }
  uVar4 = *(uint *)((int)this + 8);
  if (*(uint *)((int)this + 0xc) != uVar4) {
    while (param_1 < uVar4) {
      puVar7 = (undefined4 *)(uVar4 * 0x9a0 + *(int *)((int)this + 4));
      uVar4 = uVar4 - 1;
      puVar5 = puVar7 + -0x268;
      for (iVar1 = 0x268; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    iVar3 = param_1 * 0x9a0;
    *(undefined4 *)(iVar3 + 8 + *(int *)((int)this + 4)) = *param_4;
    puVar5 = (undefined4 *)(*(int *)((int)this + 4) + 0x10 + iVar3);
    for (iVar1 = 0x264; iVar1 != 0; iVar1 = iVar1 + -1) {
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

