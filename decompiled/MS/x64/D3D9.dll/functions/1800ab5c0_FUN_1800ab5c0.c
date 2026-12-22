/*
 * FUN_1800ab5c0 at 1800ab5c0
 * bool __fastcall FUN_1800ab5c0(longlong param_1, undefined8 * param_2, uint param_3, int param_4, int param_5)
 * Address ranges: 1800ab5c0-1800ab61a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800ab5c0(longlong param_1,undefined8 *param_2,uint param_3,int param_4,int param_5)

{
  ulonglong uVar1;
  undefined8 uVar2;
  bool bVar3;
  
  uVar1 = FUN_1800deb1c(*(longlong *)(param_1 + 0x60),(longlong)param_2);
  if ((char)uVar1 != '\0') {
    param_5 = param_4;
  }
  uVar2 = FUN_1800deb7c(*(LPCRITICAL_SECTION *)(param_1 + 0x60),param_2,param_5,param_3);
  bVar3 = (char)uVar2 != '\0';
  if (bVar3) {
    FUN_1800aa300(param_1,(ulonglong)param_3,(longlong)param_2);
  }
  return bVar3;
}

