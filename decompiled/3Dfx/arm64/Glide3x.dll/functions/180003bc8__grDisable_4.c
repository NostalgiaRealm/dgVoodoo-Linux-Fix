/*
 * _grDisable@4 at 180003bc8
 * undefined __cdecl _grDisable@4(uint param_1)
 * Address ranges: 180003bc8-180003cab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grDisable_4(uint param_1)

{
  longlong lVar1;
  bool bVar2;
  uint uVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  
                    /* 0x3bc8  25  _grDisable@4
                       0x3bc8  125  grDisable */
  lVar4 = FUN_180008d78();
  bVar2 = FUN_180008de8(lVar4);
  if (!bVar2) {
    return;
  }
  if (param_1 < 6) {
    if ((0x2eU >> (ulonglong)(param_1 & 0x1f) & 1) != 0) {
      return;
    }
    if (param_1 == 4) {
      *(undefined1 *)(lVar4 + 0x98) = 0;
      return;
    }
  }
  if ((((param_1 == 6) &&
       (uVar3 = FUN_18000a348(lVar4), (&DAT_18006e279)[(ulonglong)uVar3 * 0x20] != '\0')) &&
      (*(longlong *)(lVar4 + 0x18) != 0)) &&
     (iVar5 = 0, 0 < *(int *)(*(longlong *)(lVar4 + 0x30) + 0x833))) {
    iVar6 = 0;
    do {
      *(int *)(*(longlong *)(lVar4 + 0x18) + (longlong)iVar5 * 0x4e8 + 0x330) = iVar6;
      lVar1 = (longlong)iVar5;
      iVar5 = iVar5 + 1;
      *(undefined4 *)(*(longlong *)(lVar4 + 0x18) + lVar1 * 0x4e8 + 0x334) =
           *(undefined4 *)(*(longlong *)(lVar4 + 0x30) + 0x82f);
      iVar6 = *(int *)(*(longlong *)(lVar4 + 0x30) + 0x82f) + iVar6;
    } while (iVar5 < *(int *)(*(longlong *)(lVar4 + 0x30) + 0x833));
  }
  return;
}

