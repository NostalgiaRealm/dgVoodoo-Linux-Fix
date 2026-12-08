/*
 * FUN_10024e7f at 10024e7f
 * undefined __fastcall FUN_10024e7f(int param_1)
 * Address ranges: 10024e7f-10024f15
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10024e7f(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *this;
  
  iVar1 = *(int *)(param_1 + 0x3188);
  this = (int *)(iVar1 + 0x11c0);
  FUN_10036270(this);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    puVar3 = (undefined4 *)FUN_10036170(this,4);
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar3[1] = 4;
      puVar4 = (undefined4 *)((int)puVar3 + 0xfU & 0xfffffffc);
      puVar3[2] = param_1;
      *puVar4 = 0;
      *puVar3 = FUN_10024f16;
      this[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar4;
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_10024f0d;
    }
    FUN_10021f3a(this);
  }
  piVar2 = *(int **)(iVar1 + 0x1310);
  *piVar2 = param_1;
  FUN_10024f16(piVar2);
LAB_10024f0d:
  *this = 0;
  return;
}

