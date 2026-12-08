/*
 * FUN_100169fa at 100169fa
 * undefined __thiscall FUN_100169fa(void * this, int param_1, int param_2, int param_3)
 * Address ranges: 100169fa-10016add
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100169fa(void *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *this_00;
  
  iVar1 = *(int *)((int)this + 0x3308);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_1002ae60(this_00);
  if (*(char *)(iVar1 + 0x1328) == '\0') {
LAB_10016a8f:
    puVar2 = *(undefined4 **)(iVar1 + 0x1310);
    *puVar2 = this;
    puVar2[1] = param_1;
    puVar2[2] = param_2;
    puVar2[3] = param_3;
    FUN_10016ade(puVar2);
  }
  else {
    puVar2 = (undefined4 *)FUN_1002ad60(this_00,0x10);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_10014fcd(this_00);
      goto LAB_10016a8f;
    }
    LOCK();
    *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
    UNLOCK();
    puVar2[1] = 0x10;
    puVar2[2] = this;
    puVar2[3] = param_1;
    puVar2[4] = param_2;
    puVar2[5] = param_3;
    puVar3 = (undefined4 *)((int)puVar2 + 0x1bU & 0xfffffffc);
    *puVar3 = 0;
    *puVar2 = FUN_10016ade;
    this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar3;
    if (*(char *)(iVar1 + 0x1329) != '\0') {
      *this_00 = 0;
      SetEvent(*(HANDLE *)(iVar1 + 0x1260));
      goto LAB_10016ab6;
    }
  }
  *this_00 = 0;
LAB_10016ab6:
  FUN_10007641((void *)((int)this + 0x3f50),(void *)((int)this + 0x4194),param_1,param_2,
               param_3 != 0);
  return;
}

