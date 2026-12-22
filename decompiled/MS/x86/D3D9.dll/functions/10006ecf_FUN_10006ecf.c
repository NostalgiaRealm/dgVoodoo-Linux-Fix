/*
 * FUN_10006ecf at 10006ecf
 * undefined __thiscall FUN_10006ecf(void * this, int param_1)
 * Address ranges: 10006ecf-10006f32
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10006ecf(void *this,int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (*(int *)((int)this + 0xe04) != 0) {
    do {
      if (*(int *)(*(int *)((int)this + 0xe00) + uVar5 * 4) == param_1) {
        if (uVar5 == 0xffffffff) {
          return;
        }
        iVar4 = *(int *)((int)this + 0xdf0) * 0x230;
        uVar3 = *(uint *)(param_1 + 0x68);
        puVar1 = (uint *)(&DAT_100e14e8 + iVar4);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + uVar3;
        *(uint *)(&DAT_100e14ec + iVar4) =
             *(int *)(&DAT_100e14ec + iVar4) + (uint)CARRY4(uVar2,uVar3);
        FUN_100086fd((int *)((int)this + 0xe00),uVar5);
        FUN_100014ce(this,(undefined4 *)(-(uint)(param_1 != 0) & param_1 + 0x70U));
        return;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 0xe04));
  }
  return;
}

