/*
 * _guTexMemQueryAvail@4 at 180002f14
 * int __fastcall _guTexMemQueryAvail@4(int param_1)
 * Address ranges: 180002f14-180002f5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int _guTexMemQueryAvail_4(int param_1)

{
  int iVar1;
  undefined *puVar2;
  
                    /* 0x2f14  135  _guTexMemQueryAvail@4
                       0x2f14  292  guTexMemQueryAvail */
  puVar2 = FUN_180014a10();
  iVar1 = 0;
  if (puVar2[100] != '\0') {
    LOCK();
    *(int *)(puVar2 + 0x60) = *(int *)(puVar2 + 0x60) + 1;
    UNLOCK();
    if (param_1 < *(int *)(*(longlong *)(puVar2 + 0x30) + 0x833)) {
      iVar1 = FUN_1800164a8((longlong)puVar2,param_1);
      iVar1 = iVar1 - *(int *)(puVar2 + (longlong)param_1 * 4 + 0xac);
    }
    LOCK();
    *(int *)(puVar2 + 0x60) = *(int *)(puVar2 + 0x60) + -1;
    UNLOCK();
  }
  return iVar1;
}

