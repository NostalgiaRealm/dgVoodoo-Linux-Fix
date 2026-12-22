/*
 * FUN_1800608e0 at 1800608e0
 * ulonglong __cdecl FUN_1800608e0(uint * param_1, uint param_2, uint param_3)
 * Address ranges: 1800608e0-18006091f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800608e0(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  ulonglong uVar4;
  
  if ((DAT_18006b840 & 1) != 0) {
    uVar1 = *param_1;
    if (uVar1 == param_3) {
      *param_1 = param_2;
    }
    return (ulonglong)uVar1;
  }
  if (DAT_18006b840 == 0) {
    uVar4 = FUN_1800609e0();
    return uVar4;
  }
  do {
    uVar1 = *param_1;
    if (uVar1 != param_3) break;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar3) {
      *param_1 = param_2;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  return (ulonglong)uVar1;
}

