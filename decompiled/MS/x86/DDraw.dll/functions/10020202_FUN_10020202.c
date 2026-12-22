/*
 * FUN_10020202 at 10020202
 * undefined __thiscall FUN_10020202(void * this, int param_1, int param_2, undefined4 param_3)
 * Address ranges: 10020202-10020362
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10020202(void *this,int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x2c;
  *(uint *)((int)this + 0xce60) = (uint)(byte)(&DAT_1006940c)[iVar2];
  *(uint *)((int)this + 0xce64) = (uint)(byte)(&DAT_1006940e)[iVar2];
  *(uint *)((int)this + 0xce68) = (uint)(byte)(&DAT_10069410)[iVar2];
  *(uint *)((int)this + 0xce6c) = (uint)(byte)(&DAT_10069412)[iVar2];
  *(uint *)((int)this + 0xce70) = (uint)(byte)(&DAT_1006940d)[iVar2];
  *(uint *)((int)this + 0xce74) = (uint)(byte)(&DAT_1006940f)[iVar2];
  *(uint *)((int)this + 0xce78) = (uint)(byte)(&DAT_10069411)[iVar2];
  *(uint *)((int)this + 0xce7c) = (uint)(byte)(&DAT_10069413)[iVar2];
  *(uint *)((int)this + 0xce80) = 8 - (uint)(byte)(&DAT_1006940c)[iVar2];
  *(uint *)((int)this + 0xce84) = 8 - (uint)(byte)(&DAT_1006940e)[iVar2];
  *(uint *)((int)this + 0xce88) = 8 - (uint)(byte)(&DAT_10069410)[iVar2];
  *(uint *)((int)this + 0xce8c) = 8 - (uint)(byte)(&DAT_10069412)[iVar2];
  *(undefined4 *)((int)this + 0xce90) = *(undefined4 *)(&DAT_10069414 + iVar2);
  *(uint *)((int)this + 0xcef0) = (uint)(byte)(&DAT_10069418)[iVar2];
  *(uint *)((int)this + 0xcef4) = (uint)(byte)(&DAT_10069419)[iVar2];
  *(uint *)((int)this + 0xcef8) = (uint)(byte)(&DAT_1006941a)[iVar2];
  *(uint *)((int)this + 0xcefc) = (uint)(byte)(&DAT_1006941b)[iVar2];
  if (param_2 != 0) {
    *(undefined4 *)((int)this + 0xcedc) = param_3;
    *(undefined4 *)((int)this + 0xcee0) = 0x3d000000;
    if ((param_2 == 0x17) || (param_2 == 0x18)) {
      *(undefined4 *)((int)this + 0xcee4) = 0x447fc000;
      uVar1 = 0x3ff;
      *(undefined4 *)((int)this + 0xcefc) = 3;
    }
    else {
      if ((param_2 != 9) && (param_2 != 0xb)) {
        *(undefined4 *)((int)this + 0xcee4) = 0x437f0000;
        *(undefined4 *)((int)this + 0xcee8) = 0xff;
        return;
      }
      uVar1 = 0xffff;
      *(undefined4 *)((int)this + 0xcee4) = 0x477fff00;
      *(undefined4 *)((int)this + 0xcefc) = 0xffff;
    }
    *(undefined4 *)((int)this + 0xcef8) = uVar1;
    *(undefined4 *)((int)this + 0xcef4) = uVar1;
    *(undefined4 *)((int)this + 0xcef0) = uVar1;
    *(undefined4 *)((int)this + 0xcee8) = uVar1;
  }
  return;
}

