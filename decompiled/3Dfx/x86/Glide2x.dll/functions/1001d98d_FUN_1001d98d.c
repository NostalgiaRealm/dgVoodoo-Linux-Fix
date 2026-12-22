/*
 * FUN_1001d98d at 1001d98d
 * undefined __thiscall FUN_1001d98d(void * this, undefined4 param_1, int param_2, undefined4 param_3)
 * Address ranges: 1001d98d-1001dc17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001d98d(void *this,undefined4 param_1,int param_2,undefined4 param_3)

{
  int xRight;
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  FUN_10050acf((int *)((int)this + 0x2bd0),0,0x580);
  fVar1 = (float)*(int *)((int)this + 0x98);
  if (*(int *)((int)this + 0x98) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)((int)this + 0x2bd0) = fVar1;
  fVar1 = (float)*(int *)((int)this + 0x9c);
  if (*(int *)((int)this + 0x9c) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(undefined4 *)((int)this + 0x2b28) = 1;
  *(uint *)((int)this + 0x2c88) = (uint)(*(char *)((int)this + 0xdc) != '\0');
  *(undefined4 *)((int)this + 0x295c) = param_1;
  *(undefined4 *)((int)this + 0x3170) = param_3;
  *(float *)((int)this + 0x2bd4) = fVar1;
  *(undefined4 *)((int)this + 0x2b2c) = 0;
  uVar2 = 0;
  *(undefined4 *)((int)this + 0x2bc0) = 0x1010101;
  *(undefined4 *)((int)this + 0x2bc4) = 0x1010101;
  *(undefined2 *)((int)this + 0x2bc8) = 1;
  *(undefined4 *)((int)this + 0x2a30) = 0;
  *(undefined4 *)((int)this + 0x2a34) = 0;
  *(undefined4 *)((int)this + 0x2a38) = 0;
  *(undefined4 *)((int)this + 0x2a3c) = 0;
  *(undefined4 *)((int)this + 0x2a7c) = 0xffffffff;
  do {
    *(undefined1 *)((int)this + uVar2 + 0x3153) = 0;
    *(bool *)((int)this + uVar2 + 0x3156) = (int)uVar2 < *(int *)(param_2 + 0x33);
    *(undefined1 *)((int)this + uVar2 + 0x3159) = 0;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 3);
  *(undefined4 *)((int)this + 0x2a40) = 0;
  *(undefined4 *)((int)this + 0x2a4c) = 0;
  *(undefined4 *)((int)this + 0x2a78) = 0;
  *(undefined4 *)((int)this + 0x2a44) = 1;
  *(undefined4 *)((int)this + 0x2a48) = 1;
  *(undefined2 *)((int)this + 0x2a50) = 0xffff;
  *(undefined4 *)((int)this + 0x2a58) = 1;
  *(undefined4 *)((int)this + 0x2a54) = 1;
  *(undefined4 *)((int)this + 0x2a5c) = 1;
  *(undefined4 *)((int)this + 0x2a60) = 1;
  *(undefined4 *)((int)this + 0x2a68) = 1;
  *(undefined4 *)((int)this + 0x2a64) = 1;
  *(undefined4 *)((int)this + 0x2a6c) = 1;
  *(undefined4 *)((int)this + 0x2a70) = 1;
  *(undefined4 *)((int)this + 0x2a74) = 1;
  FUN_10050acf((int *)((int)this + 0x2a80),0,0x40);
  *(undefined4 *)((int)this + 0x2ac4) = 1;
  *(undefined4 *)((int)this + 0x2ac8) = 1;
  *(undefined1 *)((int)this + 0x2abc) = 0xf;
  *(undefined4 *)((int)this + 0x2ac0) = 3;
  *(undefined4 *)((int)this + 0x2acc) = 0;
  *(undefined4 *)((int)this + 0x2ad8) = 0;
  *(undefined4 *)((int)this + 0x2adc) = 0;
  *(undefined4 *)((int)this + 0x2ae0) = 0;
  *(undefined4 *)((int)this + 0x2ae4) = 0;
  *(undefined4 *)((int)this + 0x2ad0) = 0;
  *(undefined4 *)((int)this + 0x2ad4) = 0;
  *(undefined4 *)((int)this + 0x2ae8) = 0;
  *(undefined4 *)((int)this + 0x2aec) = 0;
  fVar1 = (float)*(int *)((int)this + 0xa0);
  if (*(int *)((int)this + 0xa0) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)((int)this + 0x2af0) = fVar1;
  fVar1 = (float)*(int *)((int)this + 0xa4);
  if (*(int *)((int)this + 0xa4) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  iVar4 = *(int *)((int)this + 0x9c);
  xRight = *(int *)((int)this + 0x98);
  *(undefined4 *)((int)this + 0x2b18) = 0;
  *(undefined4 *)((int)this + 0x2b1c) = 0;
  *(float *)((int)this + 0x2af4) = fVar1;
  *(undefined4 *)((int)this + 11000) = 0;
  *(int *)((int)this + 0x2b24) = iVar4;
  *(undefined4 *)((int)this + 0x2afc) = 0x3f800000;
  puVar5 = (undefined4 *)((int)this + 0x2ae8);
  puVar6 = (undefined4 *)((int)this + 0x2b00);
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  *(int *)((int)this + 0x2b20) = xRight;
  SetRect((LPRECT)((int)this + 0x2984),0,0,xRight,iVar4);
  FUN_1001a3bd((undefined4 *)((int)this + 0x1d58));
  puVar5 = (undefined4 *)((int)this + 0x1d58);
  puVar6 = (undefined4 *)((int)this + 0x1158);
  for (iVar4 = 0x300; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  return;
}

