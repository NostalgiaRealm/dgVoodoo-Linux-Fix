/*
 * FUN_10024af6 at 10024af6
 * undefined __fastcall FUN_10024af6(int param_1)
 * Address ranges: 10024af6-10024b8c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10024af6(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *this;
  
  iVar1 = *(int *)(param_1 + 0x3188);
  this = (int *)(iVar1 + 0x11c0);
  FUN_10035ee0(this);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    puVar3 = (undefined4 *)FUN_10035de0(this,4);
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar3[1] = 4;
      puVar4 = (undefined4 *)((int)puVar3 + 0xfU & 0xfffffffc);
      puVar3[2] = param_1;
      *puVar4 = 0;
      *puVar3 = FUN_10024b8d;
      this[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar4;
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_10024b84;
    }
    FUN_10021bb1(this);
  }
  piVar2 = *(int **)(iVar1 + 0x1310);
  *piVar2 = param_1;
  FUN_10024b8d(piVar2);
LAB_10024b84:
  *this = 0;
  return;
}

