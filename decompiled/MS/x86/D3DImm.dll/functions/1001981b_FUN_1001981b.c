/*
 * FUN_1001981b at 1001981b
 * undefined __thiscall FUN_1001981b(void * this, uint param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 1001981b-10019889
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1001981b(void *this,uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  int extraout_ECX;
  uint local_18;
  uint local_14;
  undefined8 local_10;
  
  local_18 = param_1;
  local_14 = param_2;
  local_10 = 0;
  uVar1 = FUN_10019a52(this,&local_18);
  if (uVar1 != *(uint *)((int)this + 8)) {
    uVar2 = FUN_10019738((void *)(*(int *)((int)this + 4) + uVar1 * 0x18),local_18,local_14,
                         (uint)local_10,local_10._4_4_);
    if ((char)uVar2 != '\0') {
      *(undefined4 *)(extraout_ECX + 0x10) = param_5;
      return;
    }
  }
  FUN_10019988(this,uVar1,&local_18,&param_5);
  return;
}

