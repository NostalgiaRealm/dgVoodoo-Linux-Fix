/*
 * FUN_1001b55b at 1001b55b
 * undefined __thiscall FUN_1001b55b(void * this, int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 1001b55b-1001b634
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001b55b(void *this,int param_1,int param_2,int param_3,int param_4)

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
    puVar2 = (undefined4 *)FUN_1002e180(this_00,0x14);
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar2[1] = 0x14;
      puVar3 = (undefined4 *)((int)puVar2 + 0x1fU & 0xfffffffc);
      puVar2[3] = param_1;
      puVar2[4] = param_2;
      puVar2[5] = param_3;
      puVar2[6] = param_4;
      puVar2[2] = this;
      *puVar3 = 0;
      *puVar2 = FUN_1001b635;
      this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar3;
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_1001b629;
    }
    FUN_1001666e(this_00);
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x1310);
  puVar2[1] = param_1;
  puVar2[2] = param_2;
  puVar2[3] = param_3;
  puVar2[4] = param_4;
  *puVar2 = this;
  FUN_1001b635(puVar2);
LAB_1001b629:
  *this_00 = 0;
  return;
}

