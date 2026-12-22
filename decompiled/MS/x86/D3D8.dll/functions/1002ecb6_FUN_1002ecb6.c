/*
 * FUN_1002ecb6 at 1002ecb6
 * uint __thiscall FUN_1002ecb6(void * this, int param_1)
 * Address ranges: 1002ecb6-1002ed11
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1002ecb6(void *this,int param_1)

{
  int iVar1;
  void *this_00;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = 0;
  uVar4 = 0;
  if (*(uint *)((int)this + 8) != 0) {
    iVar1 = *(int *)((int)this + 4);
    uVar3 = *(uint *)((int)this + 8);
    do {
      uVar5 = uVar3 + uVar6 >> 1;
      this_00 = (void *)(uVar5 * 0x28 + iVar1);
      uVar2 = FUN_1002ea2b(this_00,param_1);
      uVar4 = uVar5;
      if ((char)uVar2 == '\0') {
        uVar6 = FUN_1002e9eb(this_00,param_1);
        if ((char)uVar6 == '\0') {
          return uVar5;
        }
        uVar6 = uVar5 + 1;
        uVar5 = uVar3;
        uVar4 = uVar6;
      }
      uVar3 = uVar5;
    } while (uVar5 != uVar6);
  }
  return uVar4;
}

