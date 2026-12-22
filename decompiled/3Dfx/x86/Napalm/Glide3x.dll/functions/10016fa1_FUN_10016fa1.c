/*
 * FUN_10016fa1 at 10016fa1
 * undefined __thiscall FUN_10016fa1(void * this, undefined1 param_1, undefined1 param_2, undefined1 param_3, undefined1 param_4)
 * Address ranges: 10016fa1-1001707f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10016fa1(void *this,undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *this_00;
  
  FUN_100156b8((int)this + 0x3940);
  iVar1 = *(int *)((int)this + 0x3688);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_1002e340(this_00);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    puVar2 = (undefined4 *)FUN_1002e240(this_00,0x14);
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar2[1] = 0x14;
      puVar2[2] = this;
      *(undefined1 *)(puVar2 + 3) = param_1;
      *(undefined1 *)(puVar2 + 4) = param_2;
      *(undefined1 *)(puVar2 + 5) = param_3;
      *(undefined1 *)(puVar2 + 6) = param_4;
      puVar3 = (undefined4 *)((int)puVar2 + 0x1fU & 0xfffffffc);
      *puVar3 = 0;
      *puVar2 = FUN_10017080;
      this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar3;
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_10017074;
    }
    FUN_10016548(this_00);
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x1310);
  *puVar2 = this;
  *(undefined1 *)(puVar2 + 1) = param_1;
  *(undefined1 *)(puVar2 + 2) = param_2;
  *(undefined1 *)(puVar2 + 3) = param_3;
  *(undefined1 *)(puVar2 + 4) = param_4;
  FUN_10017080(puVar2);
LAB_10017074:
  *this_00 = 0;
  return;
}

