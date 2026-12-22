/*
 * FUN_10002759 at 10002759
 * undefined4 __thiscall FUN_10002759(void * this, int param_1)
 * Address ranges: 10002759-100027a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10002759(void *this,int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_10023617(param_1,(&DAT_100bc734)[param_1 * 0x8c]);
  if ((char)uVar1 == '\0') {
    uVar1 = uVar1 & 0xffffff00;
  }
  else {
    uVar1 = *(uint *)(&DAT_100bc8b0 + param_1 * 0x230);
    if (*(uint *)(&DAT_100bc8b0 + param_1 * 0x230) == 8) {
      uVar1 = 0x20;
    }
    uVar2 = FUN_10001fb4(this,uVar1);
    *(undefined4 *)(&DAT_100bc1a0 + param_1 * 8) = uVar2;
    uVar1 = CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar1;
}

