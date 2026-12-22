/*
 * FUN_100152d3 at 100152d3
 * undefined4 * __thiscall FUN_100152d3(void * this, int param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8)
 * Address ranges: 100152d3-1001535c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall
FUN_100152d3(void *this,int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined1 param_7,undefined1 param_8)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  FUN_1002cb52(this,-(uint)(*(int *)(param_1 + 0xd90) != 0) & *(int *)(param_1 + 0xd90) + 4U,param_8
              );
  *(undefined4 *)((int)this + 0x60) = param_2;
  *(int *)((int)this + 0x5c) = param_1;
  *(undefined ***)this = &PTR_LAB_100d616c;
  *(undefined ***)((int)this + 0x4c) = &PTR_LAB_100d6168;
  *(undefined4 *)((int)this + 100) = 0;
  puVar2 = (undefined4 *)((int)this + 0x68);
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    param_3 = param_3 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)((int)this + 0x84) = param_4;
  *(undefined4 *)((int)this + 0x88) = param_5;
  *(undefined1 *)((int)this + 0x8c) = param_7;
  *(undefined1 *)((int)this + 0x8d) = param_6;
  *(undefined1 *)((int)this + 0x8e) = 0;
  return this;
}

