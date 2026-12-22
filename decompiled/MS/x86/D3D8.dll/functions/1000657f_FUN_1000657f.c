/*
 * FUN_1000657f at 1000657f
 * undefined __thiscall FUN_1000657f(void * this, int param_1)
 * Address ranges: 1000657f-100065e2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000657f(void *this,int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (*(int *)((int)this + 0xb40) != 0) {
    do {
      if (*(int *)(*(int *)((int)this + 0xb3c) + uVar5 * 4) == param_1) {
        if (uVar5 == 0xffffffff) {
          return;
        }
        iVar4 = *(int *)((int)this + 0xb2c) * 0x230;
        uVar3 = *(uint *)(param_1 + 0x68);
        puVar1 = (uint *)(&DAT_100bc920 + iVar4);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + uVar3;
        *(uint *)(&DAT_100bc924 + iVar4) =
             *(int *)(&DAT_100bc924 + iVar4) + (uint)CARRY4(uVar2,uVar3);
        FUN_10007b6a((int *)((int)this + 0xb3c),uVar5);
        FUN_1000163e(this,(undefined4 *)(-(uint)(param_1 != 0) & param_1 + 0x70U));
        return;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 0xb40));
  }
  return;
}

