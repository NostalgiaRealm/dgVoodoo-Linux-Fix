/*
 * FUN_1008551d at 1008551d
 * undefined __cdecl FUN_1008551d(undefined4 * param_1)
 * Address ranges: 1008551d-1008557f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1008551d(undefined4 *param_1)

{
  int *this;
  uint uVar1;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  this = (int *)*param_1;
  if ((this[10] != 0) && ((char)this[0xf] != *(char *)(param_1 + 1))) {
    *(char *)(this + 0xf) = *(char *)(param_1 + 1);
    for (uVar1 = 0; uVar1 < (uint)this[9]; uVar1 = uVar1 + 1) {
      local_14 = 0;
      local_10 = 0;
      local_c = FUN_1008f911(this,this[5],0);
      local_8 = FUN_1008f946(this,this[6],0);
      (**(code **)(*this + 0xc))(this[0xb] * uVar1,&local_14);
    }
  }
  return;
}

