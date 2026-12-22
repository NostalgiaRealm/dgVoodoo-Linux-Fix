/*
 * FUN_100028c6 at 100028c6
 * undefined4 __thiscall FUN_100028c6(void * this, int param_1)
 * Address ranges: 100028c6-10002916
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_100028c6(void *this,int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_1002ae35(param_1,(&DAT_100e12fc)[param_1 * 0x8c]);
  if ((char)uVar1 == '\0') {
    uVar1 = uVar1 & 0xffffff00;
  }
  else {
    uVar1 = *(uint *)(&DAT_100e1478 + param_1 * 0x230);
    if (*(uint *)(&DAT_100e1478 + param_1 * 0x230) == 8) {
      uVar1 = 0x20;
    }
    uVar2 = FUN_10001ea5(this,uVar1);
    *(undefined4 *)(&DAT_100e0ed8 + param_1 * 0x20) = uVar2;
    uVar1 = CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar1;
}

