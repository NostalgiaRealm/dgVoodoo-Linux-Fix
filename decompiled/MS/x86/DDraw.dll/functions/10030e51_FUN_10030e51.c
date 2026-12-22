/*
 * FUN_10030e51 at 10030e51
 * undefined __thiscall FUN_10030e51(void * this, int param_1)
 * Address ranges: 10030e51-10030f19
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10030e51(void *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int extraout_ECX;
  int iVar4;
  uint uVar5;
  
  uVar1 = FUN_10031065((int)this + 0x150);
  uVar2 = FUN_100310a5(extraout_ECX);
  uVar1 = (*(int *)((int)this + 0x15c) + -1 + uVar1 & -uVar1) / uVar1;
  iVar3 = *(int *)((int)this + 0x1a0);
  uVar2 = (*(int *)((int)this + 0x158) + -1 + uVar2 & -uVar2) / uVar2;
  if (iVar3 == 0x31545844) {
    for (uVar5 = 0; uVar5 < uVar2 * uVar1; uVar5 = uVar5 + 1) {
      *(undefined4 *)(param_1 + uVar5 * 8) = 0xffff0000;
      *(undefined4 *)(param_1 + 4 + uVar5 * 8) = 0xffffffff;
    }
  }
  else if (((((iVar3 == 0x32545844) || (iVar3 == 0x33545844)) || (iVar3 == 0x34545844)) ||
           (iVar3 == 0x35545844)) && (iVar3 = uVar2 * uVar1, iVar3 != 0)) {
    iVar4 = 0;
    do {
      *(undefined4 *)(param_1 + iVar4) = 0;
      iVar4 = iVar4 + 0x10;
      *(undefined4 *)(param_1 + -0xc + iVar4) = 0;
      *(undefined4 *)(param_1 + -8 + iVar4) = 0xffff0000;
      *(undefined4 *)(param_1 + -4 + iVar4) = 0xffffffff;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

