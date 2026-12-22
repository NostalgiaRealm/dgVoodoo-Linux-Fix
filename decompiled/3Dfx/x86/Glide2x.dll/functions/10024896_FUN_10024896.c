/*
 * FUN_10024896 at 10024896
 * undefined __thiscall FUN_10024896(void * this, undefined4 * param_1)
 * Address ranges: 10024896-10024954
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10024896(void *this,undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *this_00;
  undefined4 *puVar6;
  
  iVar1 = *(int *)((int)this + 0x3188);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_10036580(this_00);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    puVar3 = (undefined4 *)FUN_10036480(this_00,0xc08);
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar3[1] = 0xc08;
      puVar3[3] = this;
      puVar4 = (undefined4 *)((int)puVar3 + 0x13U & 0xfffffffc);
      puVar3[2] = puVar4;
      puVar6 = puVar4;
      for (iVar5 = 0x300; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar6 = *param_1;
        param_1 = param_1 + 1;
        puVar6 = puVar6 + 1;
      }
      puVar4[0x300] = 0;
      *puVar3 = FUN_10024955;
      this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)(puVar4 + 0x300);
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_10024948;
    }
    FUN_100220f8(this_00);
  }
  piVar2 = *(int **)(iVar1 + 0x1310);
  *piVar2 = (int)param_1;
  piVar2[1] = (int)this;
  FUN_10024955(piVar2);
LAB_10024948:
  *this_00 = 0;
  return;
}

