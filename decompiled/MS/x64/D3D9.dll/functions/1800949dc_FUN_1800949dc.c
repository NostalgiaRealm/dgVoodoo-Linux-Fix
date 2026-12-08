/*
 * FUN_1800949dc at 1800949dc
 * undefined8 __fastcall FUN_1800949dc(longlong * param_1)
 * Address ranges: 1800949dc-180094a8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800949dc(longlong *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  
  plVar1 = FUN_1800e2628(param_1[0x39e2] + 0x6d0,(ulonglong)*(uint *)(param_1 + 5),0x40000,0,'\x01')
  ;
  param_1[0x39e4] = (longlong)plVar1;
  uVar3 = 0;
  if (plVar1 != (longlong *)0x0) {
    uVar2 = FUN_1800aa360(param_1);
    if ((char)uVar2 != '\0') {
      FUN_1800e3314(*(longlong *)(param_1[0x39e3] + 0x1558),(ulonglong)param_1[0x39e4],0,1,0);
      uVar2 = FUN_1800e30e4(*(longlong *)(param_1[0x39e3] + 0x1558) + 8,'\0');
      return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
    }
    uVar3 = FUN_1800fc3d0((LPVOID)param_1[0x39e4]);
    param_1[0x39e4] = 0;
  }
  return uVar3 & 0xffffffffffffff00;
}

