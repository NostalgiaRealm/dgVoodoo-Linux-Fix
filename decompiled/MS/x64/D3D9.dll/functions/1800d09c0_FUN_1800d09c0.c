/*
 * FUN_1800d09c0 at 1800d09c0
 * undefined8 __fastcall FUN_1800d09c0(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 1800d09c0-1800d0a71
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800d09c0(undefined8 *param_1,ulonglong param_2)

{
  int iVar1;
  byte *pbVar2;
  ulonglong uVar3;
  LPCSTR lpMultiByteStr;
  undefined4 extraout_var;
  longlong *plVar4;
  uint uVar5;
  
  plVar4 = (longlong *)*param_1;
  uVar5 = 0;
  uVar3 = param_2;
  while( true ) {
    uVar3 = (**(code **)(*plVar4 + 0x38))(plVar4,uVar3);
    if ((uint)uVar3 <= uVar5) {
      return uVar3 & 0xffffffffffffff00;
    }
    pbVar2 = (byte *)(**(code **)(*(longlong *)*param_1 + 0x40))
                               ((longlong *)*param_1,param_2 & 0xffffffff,uVar5);
    iVar1 = FUN_1800fa218(pbVar2,(byte *)"datafolderredirection");
    if ((iVar1 == 0) &&
       (iVar1 = (**(code **)(*(longlong *)*param_1 + 0x48))
                          ((longlong *)*param_1,param_2 & 0xffffffff,uVar5), iVar1 == 1)) break;
    plVar4 = (longlong *)*param_1;
    uVar5 = uVar5 + 1;
    uVar3 = param_2 & 0xffffffff;
  }
  lpMultiByteStr =
       (LPCSTR)(**(code **)(*(longlong *)*param_1 + 0x50))
                         ((longlong *)*param_1,param_2 & 0xffffffff,uVar5,0);
  if ((lpMultiByteStr != (LPCSTR)0x0) && (*lpMultiByteStr != '\0')) {
    iVar1 = MultiByteToWideChar(0,0,lpMultiByteStr,-1,(LPWSTR)param_1[1],*(int *)(param_1 + 2));
    lpMultiByteStr = (LPCSTR)CONCAT44(extraout_var,iVar1);
  }
  return CONCAT71((int7)((ulonglong)lpMultiByteStr >> 8),1);
}

