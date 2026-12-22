/*
 * FUN_1000703c at 1000703c
 * undefined __thiscall FUN_1000703c(void * this, int param_1)
 * Address ranges: 1000703c-100070d0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000703c(void *this,int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 0;
  if (*(uint *)((int)this + 0xe28) != 0) {
    do {
      if (*(int *)(*(int *)((int)this + 0xe24) + uVar4 * 4) == param_1) {
        if (uVar4 == 0xffffffff) {
          return;
        }
        if ((*(int *)(param_1 + 0x34) == 0) && (*(int *)((int)this + 0xdc8) == 1)) {
          iVar5 = *(int *)((int)this + 0xdf0) * 0x230;
          uVar2 = FUN_1001262e(*(int *)(param_1 + 0x40),*(uint *)(param_1 + 0x44),
                               *(int *)(param_1 + 0x28));
          puVar1 = (uint *)(&DAT_100e14e8 + iVar5);
          uVar3 = *puVar1;
          *puVar1 = *puVar1 + uVar2;
          *(uint *)(&DAT_100e14ec + iVar5) =
               *(int *)(&DAT_100e14ec + iVar5) + (uint)CARRY4(uVar3,uVar2);
        }
        uVar3 = *(uint *)((int)this + 0xe28);
        if (uVar3 <= uVar4) {
          return;
        }
        while (uVar4 = uVar4 + 1, uVar4 < uVar3) {
          *(undefined4 *)(*(int *)((int)this + 0xe24) + -4 + uVar4 * 4) =
               *(undefined4 *)(*(int *)((int)this + 0xe24) + uVar4 * 4);
          uVar3 = *(uint *)((int)this + 0xe28);
        }
        *(uint *)((int)this + 0xe28) = uVar3 - 1;
        return;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 0xe28));
  }
  return;
}

