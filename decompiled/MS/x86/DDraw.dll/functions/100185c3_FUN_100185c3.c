/*
 * FUN_100185c3 at 100185c3
 * undefined __cdecl FUN_100185c3(undefined4 * param_1)
 * Address ranges: 100185c3-10018628
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100185c3(undefined4 *param_1)

{
  int *this;
  uint uVar1;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  this = (int *)*param_1;
  if ((this[10] != 0) && ((char)this[0xf] != *(char *)(param_1 + 1))) {
    uVar1 = 0;
    *(char *)(this + 0xf) = *(char *)(param_1 + 1);
    if (this[9] != 0) {
      do {
        local_14 = 0;
        local_10 = 0;
        local_c = FUN_100222e3(this,this[5],0);
        local_8 = FUN_10022318(this,this[6],0);
        (**(code **)(*this + 0xc))(this[0xb] * uVar1,&local_14);
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)this[9]);
    }
  }
  return;
}

