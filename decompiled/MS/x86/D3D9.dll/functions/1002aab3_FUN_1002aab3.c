/*
 * FUN_1002aab3 at 1002aab3
 * bool __thiscall FUN_1002aab3(void * this, HDC param_1, undefined4 * param_2)
 * Address ranges: 1002aab3-1002ab23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1002aab3(void *this,HDC param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 uStack_8;
  
  iVar3 = (int)this * 0x230;
  bVar4 = false;
  if ((param_1 == *(HDC *)(&DAT_100e14cc + iVar3)) && (*(HDC *)(&DAT_100e14cc + iVar3) != (HDC)0x0))
  {
    uStack_8 = this;
    FUN_1002997d((undefined1 *)((int)&uStack_8 + 3));
    piVar1 = (int *)(&DAT_100e14d0 + iVar3);
    *piVar1 = *piVar1 + -1;
    bVar4 = *piVar1 == 0;
    if (bVar4) {
      iVar2 = *(int *)(&DAT_100e14c8 + iVar3);
      SelectObject(param_1,*(HGDIOBJ *)(iVar2 + 0x50));
      *(undefined4 *)(iVar2 + 0x50) = 0;
      DeleteDC(param_1);
      *(undefined1 *)(iVar2 + 0x65) = 1;
      *(undefined4 *)(&DAT_100e14cc + iVar3) = 0;
    }
    *param_2 = 1;
    FUN_100299da((char *)((int)&uStack_8 + 3));
  }
  return bVar4;
}

