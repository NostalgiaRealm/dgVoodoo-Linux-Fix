/*
 * FUN_10040833 at 10040833
 * undefined4 __thiscall FUN_10040833(void * this, uint param_1, int param_2)
 * Address ranges: 10040833-100408e2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 __thiscall FUN_10040833(void *this,uint param_1,int param_2)

{
  BOOL BVar1;
  undefined4 uVar2;
  ushort in_FPUControlWord;
  void *local_c;
  void **local_8;
  
  local_c = this;
  local_8 = this;
  BVar1 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar1 == 0) {
    FUN_1003c703();
  }
  local_8 = &local_c;
  local_c = (void *)(in_FPUControlWord | 0x80000000);
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_c = (void *)(uint)in_FPUControlWord;
  }
  uVar2 = 0x80070057;
  if (((param_1 != 0) && (param_1 < 9)) &&
     (*(char *)(*(int *)((int)this + 0xa5c) + param_1 * 8) != '\0')) {
    FUN_1003ead3(this,param_1,param_2);
    uVar2 = 0;
  }
  LeaveCriticalSection(DAT_1006cbd0);
  return uVar2;
}

