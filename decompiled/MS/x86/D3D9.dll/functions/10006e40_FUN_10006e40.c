/*
 * FUN_10006e40 at 10006e40
 * undefined __thiscall FUN_10006e40(void * this, int param_1)
 * Address ranges: 10006e40-10006ece
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10006e40(void *this,int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar3 = FUN_1000872d((void *)((int)this + 0xd94),&param_1);
  if (uVar3 == 0xffffffff) {
    uVar3 = 0;
    if (*(uint *)((int)this + 0xdf8) != 0) {
      do {
        if (*(int *)(*(int *)((int)this + 0xdf4) + uVar3 * 4) == param_1) {
          if (uVar3 == 0xffffffff) {
            return;
          }
          iVar5 = *(int *)((int)this + 0xdf0) * 0x230;
          uVar2 = *(uint *)(param_1 + 0xd8);
          puVar1 = (uint *)(&DAT_100e14e8 + iVar5);
          uVar4 = *puVar1;
          *puVar1 = *puVar1 + uVar2;
          *(uint *)(&DAT_100e14ec + iVar5) =
               *(int *)(&DAT_100e14ec + iVar5) + (uint)CARRY4(uVar4,uVar2);
          uVar4 = *(uint *)((int)this + 0xdf8);
          if (uVar4 <= uVar3) {
            return;
          }
          while (uVar3 = uVar3 + 1, uVar3 < uVar4) {
            *(undefined4 *)(*(int *)((int)this + 0xdf4) + -4 + uVar3 * 4) =
                 *(undefined4 *)(*(int *)((int)this + 0xdf4) + uVar3 * 4);
            uVar4 = *(uint *)((int)this + 0xdf8);
          }
          *(uint *)((int)this + 0xdf8) = uVar4 - 1;
          return;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)((int)this + 0xdf8));
    }
  }
  return;
}

