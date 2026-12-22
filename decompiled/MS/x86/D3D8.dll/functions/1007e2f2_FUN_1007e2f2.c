/*
 * FUN_1007e2f2 at 1007e2f2
 * undefined __thiscall FUN_1007e2f2(void * this, undefined4 param_1, undefined4 param_2)
 * Address ranges: 1007e2f2-1007e39b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1007e2f2(void *this,undefined4 param_1,undefined4 param_2)

{
  ushort in_FPUControlWord;
  uint local_10;
  uint *local_c;
  uint local_8;
  
  local_c = &local_10;
  local_8 = CONCAT22(local_8._2_2_,in_FPUControlWord);
  local_10 = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_10 = (uint)in_FPUControlWord;
    local_8 = in_FPUControlWord & 0xf0ff | 0x23f;
  }
  FUN_10003909(this,param_1,param_2);
  FUN_1007d718(this,0);
  FUN_1007d51e(this,(undefined4 *)0x0);
  if (*(int *)((int)this + 0xb04) == 1) {
    if ((*(byte *)((int)this + 0xb0c) & 0x20) == 0) goto LAB_1007e378;
  }
  else if (*(int *)((int)this + 0xb04) != 3) goto LAB_1007e378;
  *(undefined4 *)((int)this + 0x4f0) = 1;
LAB_1007e378:
  FUN_1007b6e8((int)this);
  return;
}

