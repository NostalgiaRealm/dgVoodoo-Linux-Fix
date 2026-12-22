/*
 * FUN_1002773c at 1002773c
 * undefined __thiscall FUN_1002773c(void * this, uint param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, undefined4 * param_5)
 * Address ranges: 1002773c-10027839
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1002773c(void *this,uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint local_8;
  
  iVar2 = *(int *)((int)this + 0xc);
  if (iVar2 == *(int *)((int)this + 8)) {
    iVar3 = iVar2 * 2;
    if (iVar2 == 0) {
      iVar3 = 0x10;
    }
    iVar2 = FUN_1005cbb9(iVar3 * 0x10 + 0x7f);
    if (iVar2 != 0) {
      uVar4 = iVar2 + 0x7fU & 0xffffff80;
      local_8 = 0;
      if (*(int *)((int)this + 8) != 0) {
        do {
          puVar5 = (undefined4 *)(*(uint *)((int)this + 4) + local_8 * 0x10);
          puVar6 = (undefined4 *)(local_8 * 0x10 + uVar4);
          *puVar6 = *puVar5;
          local_8 = local_8 + 1;
          puVar6[1] = puVar5[1];
          puVar6[2] = puVar5[2];
          puVar6[3] = puVar5[3];
        } while (local_8 < *(uint *)((int)this + 8));
      }
      thunk_FUN_1005cb9c(*(LPVOID *)this);
      *(int *)this = iVar2;
      *(uint *)((int)this + 4) = uVar4;
      *(int *)((int)this + 0xc) = iVar3;
    }
  }
  uVar4 = *(uint *)((int)this + 8);
  if (*(uint *)((int)this + 0xc) != uVar4) {
    piVar1 = (int *)((int)this + 4);
    for (; param_1 < uVar4; uVar4 = uVar4 - 1) {
      puVar6 = (undefined4 *)(uVar4 * 0x10 + *piVar1);
      *puVar6 = puVar6[-4];
      puVar6[1] = puVar6[-3];
      puVar6[2] = puVar6[-2];
      puVar6[3] = puVar6[-1];
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    *(undefined4 *)(*piVar1 + 8 + param_1 * 0x10) = *param_4;
    *(undefined4 *)(*piVar1 + 0xc + param_1 * 0x10) = *param_5;
    iVar2 = *piVar1;
    *(undefined4 *)(iVar2 + param_1 * 0x10) = param_2;
    *(undefined4 *)(iVar2 + 4 + param_1 * 0x10) = param_3;
  }
  return;
}

