/*
 * FUN_180009098 at 180009098
 * undefined FUN_180009098(void)
 * Address ranges: 180009098-18000917b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_180009098(undefined4 param_1,longlong param_2,int param_3,longlong param_4,uint param_5,
             undefined4 param_6,undefined4 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  int local_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  
  uVar1 = 0x8876086c;
  if ((((param_4 == 0) || (param_3 != 0)) &&
      (((param_5 >> 1 & 1) == 0 || (*(longlong *)(param_2 + 0x50) != 0)))) &&
     (((param_5 >> 2 & 1) == 0 || (*(char *)(param_2 + 0x2cc) != '\0')))) {
    if ((*(char *)(param_2 + 0x6819) == '\0') && (*(longlong *)(param_2 + 0x30) != 0)) {
      local_50 = *(int *)(param_2 + 0x58);
      iStack_4c = *(int *)(param_2 + 0x5c);
      iStack_44 = *(int *)(param_2 + 100) + iStack_4c;
      local_48 = *(int *)(param_2 + 0x60) + local_50;
      if (*(int *)(param_2 + 0x730) != 0) {
        (*__imp_USER32_dll_IntersectRect)(&local_50,&local_50,param_8);
      }
      FUN_1800167a0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,&local_50);
    }
    uVar1 = 0;
  }
  return uVar1;
}

