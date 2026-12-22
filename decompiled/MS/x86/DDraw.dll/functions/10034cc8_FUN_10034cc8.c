/*
 * FUN_10034cc8 at 10034cc8
 * int __stdcall FUN_10034cc8(int param_1, HWND param_2, uint param_3)
 * Address ranges: 10034cc8-10034d08
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10034cc8(int param_1,HWND param_2,uint param_3)

{
  char cVar1;
  int local_8;
  
  local_8 = 0;
  cVar1 = FUN_100361cf(param_2,param_3,*(uint *)(param_1 + 4),&local_8);
  if (cVar1 == '\0') {
    local_8 = FUN_10026678(*(void **)(param_1 + 4),param_2,param_3,(uint *)0x1);
  }
  return local_8;
}

