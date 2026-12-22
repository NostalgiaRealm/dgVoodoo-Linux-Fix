/*
 * FUN_10006f97 at 10006f97
 * undefined __thiscall FUN_10006f97(void * this, int param_1)
 * Address ranges: 10006f97-1000703b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10006f97(void *this,int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (*(uint *)((int)this + 0xe1c) != 0) {
    do {
      if (*(int *)(*(int *)((int)this + 0xe18) + uVar5 * 4) == param_1) {
        if (uVar5 == 0xffffffff) {
          return;
        }
        if ((*(int *)(param_1 + 0xb0) == 0) && (*(int *)((int)this + 0xdc8) == 1)) {
          iVar4 = *(int *)((int)this + 0xdf0) * 0x230;
          uVar2 = *(uint *)(param_1 + 0xb4);
          puVar1 = (uint *)(&DAT_100e14e8 + iVar4);
          uVar3 = *puVar1;
          *puVar1 = *puVar1 + uVar2;
          *(uint *)(&DAT_100e14ec + iVar4) =
               *(int *)(&DAT_100e14ec + iVar4) + (uint)CARRY4(uVar3,uVar2);
        }
        uVar3 = *(uint *)((int)this + 0xe1c);
        if (uVar5 < uVar3) {
          while (uVar5 = uVar5 + 1, uVar5 < uVar3) {
            *(undefined4 *)(*(int *)((int)this + 0xe18) + -4 + uVar5 * 4) =
                 *(undefined4 *)(*(int *)((int)this + 0xe18) + uVar5 * 4);
            uVar3 = *(uint *)((int)this + 0xe1c);
          }
          *(uint *)((int)this + 0xe1c) = uVar3 - 1;
        }
        FUN_100014ce(this,(undefined4 *)(-(uint)(param_1 != 0) & param_1 + 0xc0U));
        return;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 0xe1c));
  }
  return;
}

