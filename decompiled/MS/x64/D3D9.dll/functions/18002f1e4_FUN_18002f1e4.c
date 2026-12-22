/*
 * FUN_18002f1e4 at 18002f1e4
 * bool __fastcall FUN_18002f1e4(ulonglong param_1, undefined8 param_2, HDC param_3, undefined4 * param_4)
 * Address ranges: 18002f1e4-18002f2c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18002f1e4(ulonglong param_1,undefined8 param_2,HDC param_3,undefined4 *param_4)

{
  int *piVar1;
  longlong lVar2;
  LPCRITICAL_SECTION p_Var3;
  longlong lVar4;
  bool bVar5;
  char local_res8 [8];
  
  lVar4 = (param_1 & 0xffffffff) * 0x260;
  bVar5 = false;
  if ((param_3 == *(HDC *)(&DAT_1801108e0 + lVar4)) &&
     (bVar5 = false, *(HDC *)(&DAT_1801108e0 + lVar4) != (HDC)0x0)) {
    FUN_18002de50(local_res8);
    piVar1 = (int *)(&DAT_1801108e8 + lVar4);
    *piVar1 = *piVar1 + -1;
    bVar5 = *piVar1 == 0;
    if (bVar5) {
      lVar2 = *(longlong *)(&DAT_1801108d8 + lVar4);
      SelectObject(param_3,*(HGDIOBJ *)(lVar2 + 0x68));
      *(undefined8 *)(lVar2 + 0x68) = 0;
      DeleteDC(param_3);
      *(undefined1 *)(lVar2 + 0x8d) = 1;
      *(undefined8 *)(&DAT_1801108e0 + lVar4) = 0;
    }
    *param_4 = 1;
    p_Var3 = DAT_1801101a8;
    if (local_res8[0] == '\0') {
      *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
    }
    else {
      LeaveCriticalSection(DAT_1801101a8);
      p_Var3 = DAT_1801101a8;
    }
    LOCK();
    p_Var3[1].LockCount = p_Var3[1].LockCount + -1;
    UNLOCK();
  }
  return bVar5;
}

