/*
 * FUN_10027157 at 10027157
 * undefined __thiscall FUN_10027157(void * this, int param_1, int * param_2)
 * Address ranges: 10027157-10027234
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10027157(void *this,int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int local_74 [27];
  void *local_8;
  
  iVar4 = *(int *)((int)this + 0x1d54);
  piVar5 = local_74;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar5 = *param_2;
    param_2 = param_2 + 1;
    piVar5 = piVar5 + 1;
  }
  piVar5 = (int *)(iVar4 + 0x11c0);
  local_8 = this;
  FUN_1005c350(piVar5);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar1 = (undefined4 *)FUN_1005c250(piVar5,0x74);
    if (puVar1 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar4 + 0x1200) = *(int *)(iVar4 + 0x1200) + 1;
      UNLOCK();
      puVar1[1] = 0x74;
      puVar1[2] = local_8;
      puVar1[3] = param_1;
      piVar6 = local_74;
      piVar7 = puVar1 + 4;
      for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar7 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
      puVar3 = (undefined4 *)((int)puVar1 + 0x7fU & 0xfffffffc);
      *puVar3 = 0;
      *puVar1 = FUN_10027235;
      piVar5[*(int *)(iVar4 + 0x1324) * 5 + 0x2a] = (int)puVar3;
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *piVar5 = 0;
        SetEvent(*(HANDLE *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_10027228;
    }
    FUN_1001b0b6(piVar5);
  }
  puVar1 = *(undefined4 **)(iVar4 + 0x1310);
  *puVar1 = local_8;
  puVar1[1] = param_1;
  piVar6 = local_74;
  piVar7 = puVar1 + 2;
  for (iVar4 = 0x1b; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar7 = piVar7 + 1;
  }
  FUN_10027235(puVar1);
LAB_10027228:
  *piVar5 = 0;
  return;
}

