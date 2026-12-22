/*
 * FUN_10064a08 at 10064a08
 * undefined FUN_10064a08(void)
 * Address ranges: 10064a08-10064b5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_10064a08(int param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined4 local_40 [4];
  
  cVar2 = '\x01';
  local_40[0] = param_2;
  (*(code *)PTR_FUN_100aa03c)(param_1 + 0x1c);
  iVar3 = FUN_10064d00(param_1,local_40);
  if (iVar3 != 0) {
    local_40[0] = 0;
    cVar2 = '\x01';
    piVar4 = (int *)FUN_10064ee0(iVar3 + 4,local_40);
    pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (piVar4 != (int *)0x0) {
      cVar2 = '\x01';
      uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar6 = (*extraout_w11)(uVar5);
      if ((uVar6 < *(ulonglong *)(piVar4 + 4)) &&
         ((piVar4[1] == -1 || (cVar2 = FUN_1006aaf0(piVar4[1] + 4,0), cVar2 != '\0')))) {
        puVar7 = (undefined4 *)(*piVar4 + 0x10);
        uVar5 = (*pcVar1)();
        (*extraout_w11_00)(uVar5,*(ulonglong *)(piVar4 + 4),*puVar7);
        (*(code *)PTR_FUN_100aa100)(*(undefined4 *)(*piVar4 + 0x10),0xffffffff);
      }
    }
  }
  (*(code *)PTR_FUN_100aa090)(param_1 + 0x1c);
  return cVar2;
}

