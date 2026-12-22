/*
 * FUN_1007b280 at 1007b280
 * undefined FUN_1007b280(void)
 * Address ranges: 1007b280-1007b3af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007b280(undefined8 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  ulonglong uVar5;
  char cVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  int local_40 [2];
  undefined8 local_38;
  
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar1 = *param_2;
  iVar2 = *(int *)(iVar1 + 8);
  if (iVar2 - 9U < 2) {
    local_40[0] = 0;
    iVar2 = param_2[7];
    uVar5 = 0;
    iVar1 = param_2[8] * 8;
    local_38 = CONCAT44(iVar1 + 8,iVar1);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar4 = (*extraout_w11)(iVar2,0,&local_38,local_40);
    if (-1 < iVar4) {
      uVar5 = *(ulonglong *)(iVar1 + local_40[0]);
      local_38 = 0;
      (*pcVar3)();
      (*extraout_w11_00)(iVar2,0,&local_38);
    }
    iVar1 = *param_2;
    cVar6 = (char)param_2[0xb];
  }
  else if (iVar2 == 8) {
    cVar6 = '\x01';
    uVar5 = 1;
  }
  else {
    if (iVar2 != 0xb) {
      return;
    }
    cVar6 = (char)param_2[0xb];
    uVar5 = (ulonglong)(cVar6 == '\0');
  }
  FUN_10078440(iVar1,uVar5,*(undefined8 *)(param_2 + 2),cVar6);
  return;
}

