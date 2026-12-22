/*
 * FUN_100064f0 at 100064f0
 * undefined __thiscall FUN_100064f0(void * this, int param_1)
 * Address ranges: 100064f0-1000657e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100064f0(void *this,int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar3 = FUN_10007b9a((void *)((int)this + 0xad0),&param_1);
  if (uVar3 == 0xffffffff) {
    uVar3 = 0;
    if (*(uint *)((int)this + 0xb34) != 0) {
      do {
        if (*(int *)(*(int *)((int)this + 0xb30) + uVar3 * 4) == param_1) {
          if (uVar3 == 0xffffffff) {
            return;
          }
          iVar5 = *(int *)((int)this + 0xb2c) * 0x230;
          uVar2 = *(uint *)(param_1 + 0xd8);
          puVar1 = (uint *)(&DAT_100bc920 + iVar5);
          uVar4 = *puVar1;
          *puVar1 = *puVar1 + uVar2;
          *(uint *)(&DAT_100bc924 + iVar5) =
               *(int *)(&DAT_100bc924 + iVar5) + (uint)CARRY4(uVar4,uVar2);
          uVar4 = *(uint *)((int)this + 0xb34);
          if (uVar4 <= uVar3) {
            return;
          }
          while (uVar3 = uVar3 + 1, uVar3 < uVar4) {
            *(undefined4 *)(*(int *)((int)this + 0xb30) + -4 + uVar3 * 4) =
                 *(undefined4 *)(*(int *)((int)this + 0xb30) + uVar3 * 4);
            uVar4 = *(uint *)((int)this + 0xb34);
          }
          *(uint *)((int)this + 0xb34) = uVar4 - 1;
          return;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)((int)this + 0xb34));
    }
  }
  return;
}

