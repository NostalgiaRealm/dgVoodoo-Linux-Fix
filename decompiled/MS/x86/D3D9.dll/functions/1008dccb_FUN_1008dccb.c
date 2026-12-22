/*
 * FUN_1008dccb at 1008dccb
 * undefined __thiscall FUN_1008dccb(void * this, int param_1, int param_2, undefined4 param_3)
 * Address ranges: 1008dccb-1008de2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1008dccb(void *this,int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x2c;
  *(uint *)((int)this + 0x1ce60) = (uint)(byte)(&DAT_100ded9c)[iVar2];
  *(uint *)((int)this + 0x1ce64) = (uint)(byte)(&DAT_100ded9e)[iVar2];
  *(uint *)((int)this + 0x1ce68) = (uint)(byte)(&DAT_100deda0)[iVar2];
  *(uint *)((int)this + 0x1ce6c) = (uint)(byte)(&DAT_100deda2)[iVar2];
  *(uint *)((int)this + 0x1ce70) = (uint)(byte)(&DAT_100ded9d)[iVar2];
  *(uint *)((int)this + 0x1ce74) = (uint)(byte)(&DAT_100ded9f)[iVar2];
  *(uint *)((int)this + 0x1ce78) = (uint)(byte)(&DAT_100deda1)[iVar2];
  *(uint *)((int)this + 0x1ce7c) = (uint)(byte)(&DAT_100deda3)[iVar2];
  *(uint *)((int)this + 0x1ce80) = 8 - (uint)(byte)(&DAT_100ded9c)[iVar2];
  *(uint *)((int)this + 0x1ce84) = 8 - (uint)(byte)(&DAT_100ded9e)[iVar2];
  *(uint *)((int)this + 0x1ce88) = 8 - (uint)(byte)(&DAT_100deda0)[iVar2];
  *(uint *)((int)this + 0x1ce8c) = 8 - (uint)(byte)(&DAT_100deda2)[iVar2];
  *(undefined4 *)((int)this + 0x1ce90) = *(undefined4 *)(&DAT_100deda4 + iVar2);
  *(uint *)((int)this + 0x1cef0) = (uint)(byte)(&DAT_100deda8)[iVar2];
  *(uint *)((int)this + 0x1cef4) = (uint)(byte)(&DAT_100deda9)[iVar2];
  *(uint *)((int)this + 0x1cef8) = (uint)(byte)(&DAT_100dedaa)[iVar2];
  *(uint *)((int)this + 0x1cefc) = (uint)(byte)(&DAT_100dedab)[iVar2];
  if (param_2 != 0) {
    *(undefined4 *)((int)this + 0x1cedc) = param_3;
    *(undefined4 *)((int)this + 0x1cee0) = 0x3d000000;
    if ((param_2 == 0x17) || (param_2 == 0x18)) {
      *(undefined4 *)((int)this + 0x1cee4) = 0x447fc000;
      uVar1 = 0x3ff;
      *(undefined4 *)((int)this + 0x1cefc) = 3;
    }
    else {
      if ((param_2 != 9) && (param_2 != 0xb)) {
        *(undefined4 *)((int)this + 0x1cee4) = 0x437f0000;
        *(undefined4 *)((int)this + 0x1cee8) = 0xff;
        return;
      }
      uVar1 = 0xffff;
      *(undefined4 *)((int)this + 0x1cee4) = 0x477fff00;
      *(undefined4 *)((int)this + 0x1cefc) = 0xffff;
    }
    *(undefined4 *)((int)this + 0x1cef8) = uVar1;
    *(undefined4 *)((int)this + 0x1cef4) = uVar1;
    *(undefined4 *)((int)this + 0x1cef0) = uVar1;
    *(undefined4 *)((int)this + 0x1cee8) = uVar1;
  }
  return;
}

