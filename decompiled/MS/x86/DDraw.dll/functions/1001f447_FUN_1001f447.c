/*
 * FUN_1001f447 at 1001f447
 * undefined __thiscall FUN_1001f447(void * this, int param_1)
 * Address ranges: 1001f447-1001f513
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001f447(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (param_1 == 6) {
LAB_1001f4be:
    *(undefined4 *)((int)this + 0x3c) = 0x1b;
    *(undefined4 *)((int)this + 0x40) = 0x1e;
    uVar1 = 0x1c;
    *(undefined4 *)((int)this + 0x4c) = 0x1b;
    *(undefined4 *)((int)this + 0x50) = 0x1e;
LAB_1001f4d3:
    *(undefined4 *)((int)this + 0x48) = uVar1;
    *(undefined4 *)((int)this + 0x44) = uVar1;
  }
  else {
    if (param_1 == 0x15) {
      uVar1 = 0x18;
      *(undefined4 *)((int)this + 0x3c) = 0x17;
      *(undefined4 *)((int)this + 0x40) = 0x18;
      *(undefined4 *)((int)this + 0x4c) = 0x17;
      *(undefined4 *)((int)this + 0x50) = 0x18;
      goto LAB_1001f4d3;
    }
    if (param_1 == 0x16) {
      *(undefined4 *)((int)this + 0x3c) = 9;
      *(undefined4 *)((int)this + 0x40) = 0xb;
      *(undefined4 *)((int)this + 0x44) = 0xb;
      *(undefined4 *)((int)this + 0x48) = 0xb;
      *(undefined4 *)((int)this + 0x4c) = 9;
      *(undefined4 *)((int)this + 0x50) = 0xb;
      *(undefined4 *)((int)this + 0x54) = 0xb;
      *(undefined4 *)((int)this + 0x58) = 0xb;
      goto LAB_1001f4df;
    }
    if (param_1 != 0x1c) goto LAB_1001f4be;
    *(undefined4 *)((int)this + 0x44) = 0x1c;
    *(undefined4 *)((int)this + 0x48) = 0x1c;
    uVar1 = 0x18;
    *(undefined4 *)((int)this + 0x3c) = 0x1b;
    *(undefined4 *)((int)this + 0x40) = 0x1e;
    *(undefined4 *)((int)this + 0x4c) = 0x17;
    *(undefined4 *)((int)this + 0x50) = 0x18;
  }
  *(undefined4 *)((int)this + 0x54) = uVar1;
  *(undefined4 *)((int)this + 0x58) = uVar1;
LAB_1001f4df:
  iVar3 = 0;
  iVar5 = -0x7fbfdff0;
  uVar4 = 0;
  do {
    iVar2 = *(int *)(*(int *)((int)this + 0x1c) + uVar4 * 4) * iVar5;
    iVar5 = iVar5 + -0x5bd643d2;
    iVar3 = iVar3 + iVar2;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x3f);
  if (iVar3 == -0x3fb89a74) {
    *(int *)((int)this + 0xcf1c) = *(int *)((int)this + 0xcf1c) + 1;
  }
  return;
}

