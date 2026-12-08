/*
 * FUN_1007de68 at 1007de68
 * undefined __thiscall FUN_1007de68(void * this, undefined4 param_1, undefined4 param_2)
 * Address ranges: 1007de68-1007df11
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1007de68(void *this,undefined4 param_1,undefined4 param_2)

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
  FUN_10003943(this,param_1,param_2);
  FUN_1007d2a4(this,0);
  FUN_1007d0ab(this,(undefined4 *)0x0);
  if (*(int *)((int)this + 0xb04) == 1) {
    if ((*(byte *)((int)this + 0xb0c) & 0x20) == 0) goto LAB_1007deee;
  }
  else if (*(int *)((int)this + 0xb04) != 3) goto LAB_1007deee;
  *(undefined4 *)((int)this + 0x4f0) = 1;
LAB_1007deee:
  FUN_1007b275((int)this);
  return;
}

