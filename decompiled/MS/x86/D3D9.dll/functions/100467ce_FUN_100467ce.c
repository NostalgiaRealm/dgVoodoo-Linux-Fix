/*
 * FUN_100467ce at 100467ce
 * undefined __fastcall FUN_100467ce(int param_1)
 * Address ranges: 100467ce-10046867
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100467ce(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *this;
  
  iVar1 = *(int *)(param_1 + 0xf6b8);
  this = (int *)(iVar1 + 0x11c0);
  FUN_100cf2d0(this);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    puVar3 = (undefined4 *)FUN_100cf1d0(this,4);
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar3[1] = 4;
      puVar4 = (undefined4 *)((int)puVar3 + 0xfU & 0xfffffffc);
      puVar3[2] = param_1;
      *puVar4 = 0;
      *puVar3 = FUN_10046868;
      this[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar4;
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_1004685f;
    }
    FUN_10039243(this);
  }
  piVar2 = *(int **)(iVar1 + 0x1310);
  *piVar2 = param_1;
  FUN_10046868(piVar2);
LAB_1004685f:
  *this = 0;
  return;
}

