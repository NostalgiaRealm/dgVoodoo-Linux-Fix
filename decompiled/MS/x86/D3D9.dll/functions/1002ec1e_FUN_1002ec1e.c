/*
 * FUN_1002ec1e at 1002ec1e
 * undefined4 * __thiscall FUN_1002ec1e(void * this, int param_1)
 * Address ranges: 1002ec1e-1002ec73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1002ec1e(void *this,int param_1)

{
  undefined4 uVar1;
  undefined4 *this_00;
  uint uVar2;
  
  this_00 = (undefined4 *)FUN_100d0a95(0x14);
  if (this_00 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)((int)this + 0x148);
    this_00[2] = *(undefined4 *)((int)this + 0x14c);
    *this_00 = &PTR_FUN_100d6990;
    this_00[1] = uVar1;
    uVar2 = FUN_100367e0(this_00,param_1);
    if ((char)uVar2 != '\0') {
      return this_00;
    }
    FUN_100367b2(this_00);
    FUN_100d0aac(this_00);
  }
  return (undefined4 *)0x0;
}

