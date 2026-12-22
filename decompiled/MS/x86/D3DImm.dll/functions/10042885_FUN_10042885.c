/*
 * FUN_10042885 at 10042885
 * uint __thiscall FUN_10042885(void * this, int param_1, int * param_2)
 * Address ranges: 10042885-10042919
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10042885(void *this,int param_1,int *param_2)

{
  BOOL BVar1;
  uint uVar2;
  ushort in_FPUControlWord;
  uint local_10;
  uint *local_c;
  uint local_8;
  
  BVar1 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar1 == 0) {
    FUN_1003c823();
  }
  local_c = &local_10;
  local_8 = CONCAT22(local_8._2_2_,in_FPUControlWord);
  local_10 = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_10 = (uint)in_FPUControlWord;
    local_8 = in_FPUControlWord & 0xf0ff | 0x23f;
  }
  uVar2 = FUN_10006dd5(this,param_1,param_2);
  LeaveCriticalSection(DAT_1006cbd0);
  return uVar2;
}

