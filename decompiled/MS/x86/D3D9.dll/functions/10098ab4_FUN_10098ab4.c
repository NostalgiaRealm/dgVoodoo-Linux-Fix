/*
 * FUN_10098ab4 at 10098ab4
 * undefined __thiscall FUN_10098ab4(void * this, undefined4 param_1, undefined4 param_2)
 * Address ranges: 10098ab4-10098bab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10098ab4(void *this,undefined4 param_1,undefined4 param_2)

{
  ushort in_FPUControlWord;
  undefined4 in_XMM0_Da;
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
  FUN_10003f57(this,param_1,param_2);
  FUN_1009212d(this);
  FUN_1009620d(this,0,0);
  FUN_10096c18(this,0,0);
  FUN_100976f9((int)this + 0x66b4,0);
  if (*(int *)((int)this + 0xdc8) == 1) {
    if ((*(byte *)((int)this + 0xdd0) & 0x20) == 0) goto LAB_10098b51;
  }
  else if (*(int *)((int)this + 0xdc8) != 3) goto LAB_10098b51;
  *(undefined4 *)((int)this + 0xc2d4) = 1;
LAB_10098b51:
  FUN_100924c7((int)this);
  FUN_10017ceb();
  *(undefined4 *)((int)this + 0xc2d0) = in_XMM0_Da;
  (**(code **)(**(int **)((int)this + 0x14) + 0x9c))
            (in_XMM0_Da,*(int *)(*(int *)((int)this + 0xc) + 0x94f) != 0);
  return;
}

