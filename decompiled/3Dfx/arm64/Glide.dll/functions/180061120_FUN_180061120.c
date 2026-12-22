/*
 * FUN_180061120 at 180061120
 * longlong __cdecl FUN_180061120(longlong * param_1, longlong param_2)
 * Address ranges: 180061120-18006115b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180061120(longlong *param_1,longlong param_2)

{
  char cVar1;
  bool bVar2;
  longlong lVar3;
  
  if ((DAT_18006c840 & 1) != 0) {
    LOAcquire();
    lVar3 = *param_1;
    *param_1 = lVar3 + param_2;
    LORelease();
    return lVar3 + param_2;
  }
  if (DAT_18006c840 != 0) {
    do {
      lVar3 = *param_1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar2) {
        *param_1 = lVar3 + param_2;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return lVar3 + param_2;
  }
  lVar3 = FUN_180061260();
  return lVar3;
}

