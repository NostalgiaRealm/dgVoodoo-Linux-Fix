/*
 * FUN_1801310e8 at 1801310e8
 * undefined FUN_1801310e8(void)
 * Address ranges: 1801310e8-180131157
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1801310e8(void)

{
  bool bVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 local_30;
  longlong local_28;
  
  local_30 = CONCAT44(local_30._4_4_,0x18);
  bVar1 = false;
  iVar2 = thunk_FUN_18021d5e4(&local_30);
  if (iVar2 != 0) {
    if (local_28 == 0) {
      lVar3 = thunk_FUN_18021d56c();
      lVar4 = FUN_180131158();
      if (lVar3 == 0) {
        lVar3 = lVar4;
      }
      FUN_1801311a8(lVar4,lVar3);
      local_30 = 0x18;
      thunk_FUN_18021d5e4(&local_30);
    }
    bVar1 = (local_30._4_4_ & 3) == 1;
  }
  return bVar1;
}

