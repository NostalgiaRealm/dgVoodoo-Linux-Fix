/*
 * FUN_1001729a at 1001729a
 * undefined __thiscall FUN_1001729a(void * this, int param_1, undefined1 param_2, undefined1 param_3)
 * Address ranges: 1001729a-10017369
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001729a(void *this,int param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *this_00;
  
  FUN_100157e7((int)this + 0x3940);
  iVar1 = *(int *)((int)this + 0x3688);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_1002e280(this_00);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    puVar2 = (undefined4 *)FUN_1002e180(this_00,0x10);
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar2[1] = 0x10;
      puVar2[2] = this;
      puVar2[3] = param_1;
      *(undefined1 *)(puVar2 + 4) = param_2;
      *(undefined1 *)(puVar2 + 5) = param_3;
      puVar3 = (undefined4 *)((int)puVar2 + 0x1bU & 0xfffffffc);
      *puVar3 = 0;
      *puVar2 = FUN_1001736a;
      this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar3;
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_1001735e;
    }
    FUN_1001666e(this_00);
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x1310);
  *puVar2 = this;
  puVar2[1] = param_1;
  *(undefined1 *)(puVar2 + 2) = param_2;
  *(undefined1 *)(puVar2 + 3) = param_3;
  FUN_1001736a(puVar2);
LAB_1001735e:
  *this_00 = 0;
  return;
}

