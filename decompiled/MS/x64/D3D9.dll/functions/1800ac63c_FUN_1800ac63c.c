/*
 * FUN_1800ac63c at 1800ac63c
 * bool __fastcall FUN_1800ac63c(longlong param_1, undefined8 * param_2, uint param_3, int param_4, int param_5)
 * Address ranges: 1800ac63c-1800ac696
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800ac63c(longlong param_1,undefined8 *param_2,uint param_3,int param_4,int param_5)

{
  ulonglong uVar1;
  undefined8 uVar2;
  bool bVar3;
  
  uVar1 = FUN_1800e0d3c(*(longlong *)(param_1 + 0x20),(longlong)param_2);
  if ((char)uVar1 != '\0') {
    param_5 = param_4;
  }
  uVar2 = FUN_1800e0d9c(*(LPCRITICAL_SECTION *)(param_1 + 0x20),param_2,param_5,param_3);
  bVar3 = (char)uVar2 != '\0';
  if (bVar3) {
    FUN_1800ab3a8(param_1,(ulonglong)param_3,(longlong)param_2);
  }
  return bVar3;
}

