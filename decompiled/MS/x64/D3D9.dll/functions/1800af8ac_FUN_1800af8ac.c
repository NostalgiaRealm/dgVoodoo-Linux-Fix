/*
 * FUN_1800af8ac at 1800af8ac
 * longlong __fastcall FUN_1800af8ac(longlong * param_1)
 * Address ranges: 1800af8ac-1800afa00
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800af8ac(longlong *param_1)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  uint local_res8 [2];
  
  lVar1 = -(longlong)param_1;
  uVar3 = 0;
  if ((int)param_1[0xd06] != 0) {
    do {
      lVar1 = (**(code **)(**(longlong **)(param_1[0xd05] + uVar3 * 8) + 8))();
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < *(uint *)(param_1 + 0xd06));
  }
  if (param_1[5] != 0) {
    FUN_1800f86e0(local_res8);
    *(undefined1 *)(param_1 + 0x5a) = 0;
    (**(code **)(*param_1 + 0x20))(param_1);
    for (uVar3 = 0; (uint)uVar3 < *(uint *)(param_1 + 0x1e6); uVar3 = (ulonglong)((uint)uVar3 + 1))
    {
      FUN_1800f9cf0(*(LPVOID *)(param_1[0x1e5] + uVar3 * 0x18 + 0x10));
    }
    FUN_1800f9cf0((LPVOID)param_1[0x1e4]);
    param_1[0x1e4] = 0;
    param_1[0x1e5] = 0;
    param_1[0x1e6] = 0;
    FUN_180004d6c(param_1,0);
    (**(code **)(*(longlong *)param_1[5] + 0x18))();
    (**(code **)(*(longlong *)param_1[5] + 8))();
    param_1[5] = 0;
    FUN_1800f9dd4(*(LPVOID *)(param_1[0x1c2] + -8));
    param_1[0x1c2] = 0;
    if ((HICON)param_1[0x1d2] != (HICON)0x0) {
      DestroyIcon((HICON)param_1[0x1d2]);
      param_1[0x1d2] = 0;
    }
    lVar1 = FUN_1800f871c();
    if ((*(byte *)(param_1 + 0x1cf) & 2) == 0) {
      lVar1 = FUN_1800f8747();
    }
  }
  return lVar1;
}

