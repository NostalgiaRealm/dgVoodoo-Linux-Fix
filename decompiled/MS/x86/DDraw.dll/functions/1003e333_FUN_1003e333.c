/*
 * FUN_1003e333 at 1003e333
 * undefined4 __thiscall FUN_1003e333(void * this, undefined4 param_1)
 * Address ranges: 1003e333-1003e3b4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1003e333(void *this,undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  LPCSTR lpMultiByteStr;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  do {
    uVar2 = (**(code **)(**(int **)this + 0x1c))(param_1);
    if (uVar2 <= uVar4) {
      return uVar2 & 0xffffff00;
    }
    iVar1 = (**(code **)(**(int **)this + 0x20))(param_1,uVar4);
    iVar3 = 0;
    do {
      if (*(char *)(iVar1 + iVar3) != "datafolderredirection"[iVar3]) goto LAB_1003e374;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x16);
    iVar1 = (**(code **)(**(int **)this + 0x24))(param_1,uVar4);
    if (iVar1 == 1) {
      lpMultiByteStr = (LPCSTR)(**(code **)(**(int **)this + 0x28))(param_1,uVar4,0);
      if ((lpMultiByteStr != (LPCSTR)0x0) && (*lpMultiByteStr != '\0')) {
        lpMultiByteStr =
             (LPCSTR)MultiByteToWideChar(0,0,lpMultiByteStr,-1,*(LPWSTR *)((int)this + 4),
                                         *(int *)((int)this + 8));
      }
      return CONCAT31((int3)((uint)lpMultiByteStr >> 8),1);
    }
LAB_1003e374:
    uVar4 = uVar4 + 1;
  } while( true );
}

