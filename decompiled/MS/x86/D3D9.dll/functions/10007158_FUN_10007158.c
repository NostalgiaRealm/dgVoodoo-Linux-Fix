/*
 * FUN_10007158 at 10007158
 * undefined __thiscall FUN_10007158(void * this, int param_1)
 * Address ranges: 10007158-100071de
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10007158(void *this,int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (*(uint *)((int)this + 0xe40) != 0) {
    do {
      if (*(int *)(*(int *)((int)this + 0xe3c) + uVar5 * 4) == param_1) {
        if (uVar5 == 0xffffffff) {
          return;
        }
        if ((*(int *)(param_1 + 0x3c) == 0) && (*(int *)((int)this + 0xdc8) == 1)) {
          iVar4 = *(int *)((int)this + 0xdf0) * 0x230;
          uVar2 = *(uint *)(param_1 + 0x10);
          puVar1 = (uint *)(&DAT_100e14e8 + iVar4);
          uVar3 = *puVar1;
          *puVar1 = *puVar1 + uVar2;
          *(uint *)(&DAT_100e14ec + iVar4) =
               *(int *)(&DAT_100e14ec + iVar4) + (uint)CARRY4(uVar3,uVar2);
        }
        uVar3 = *(uint *)((int)this + 0xe40);
        if (uVar3 <= uVar5) {
          return;
        }
        while (uVar5 = uVar5 + 1, uVar5 < uVar3) {
          *(undefined4 *)(*(int *)((int)this + 0xe3c) + -4 + uVar5 * 4) =
               *(undefined4 *)(*(int *)((int)this + 0xe3c) + uVar5 * 4);
          uVar3 = *(uint *)((int)this + 0xe40);
        }
        *(uint *)((int)this + 0xe40) = uVar3 - 1;
        return;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 0xe40));
  }
  return;
}

