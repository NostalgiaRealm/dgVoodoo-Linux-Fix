/*
 * FUN_10018f18 at 10018f18
 * undefined __thiscall FUN_10018f18(void * this, int param_1, int param_2, int param_3)
 * Address ranges: 10018f18-10018ffe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10018f18(void *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *this_00;
  
  iVar1 = *(int *)((int)this + 0x3688);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_1002e340(this_00);
  if (*(char *)(iVar1 + 0x1328) == '\0') {
LAB_10018fae:
    puVar2 = *(undefined4 **)(iVar1 + 0x1310);
    *puVar2 = this;
    puVar2[1] = param_1;
    puVar2[2] = param_2;
    puVar2[3] = param_3;
    FUN_10018fff(puVar2);
  }
  else {
    puVar2 = (undefined4 *)FUN_1002e240(this_00,0x10);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_10016548(this_00);
      goto LAB_10018fae;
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
    *puVar2 = FUN_10018fff;
    this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar3;
    if (*(char *)(iVar1 + 0x1329) != '\0') {
      *this_00 = 0;
      SetEvent(*(HANDLE *)(iVar1 + 0x1260));
      goto LAB_10018fd7;
    }
  }
  *this_00 = 0;
LAB_10018fd7:
  FUN_10007bde((void *)((int)this + 0x42e8),(void *)((int)this + 0x452c),param_1,param_2,
               param_3 != 0);
  return;
}

