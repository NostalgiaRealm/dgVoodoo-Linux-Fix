/*
 * FUN_100671b3 at 100671b3
 * undefined1 __stdcall FUN_100671b3(void * param_1, uint param_2)
 * Address ranges: 100671b3-100672cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100671b3(void *param_1,uint param_2)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  LPVOID local_28 [4];
  undefined4 *local_18;
  int local_14;
  void *local_8;
  
  uVar2 = 0;
  FUN_10036f29(&local_18,0x200);
  iVar1 = FUN_1006478b((int *)&local_18,param_2);
  if (iVar1 != 0) {
    uVar3 = 0;
    if (*(int *)(param_2 + 0x148) != 0) {
      do {
        FUN_100c46ba((int *)&local_18);
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_2 + 0x148));
    }
    FUN_100648a5((int *)&local_18,param_2);
    FUN_10036f29(local_28,0x80);
    FUN_100649b8(local_8,(int *)local_28,(int *)0x0,param_2);
    uVar2 = 1;
    FUN_100c4080((int *)local_28,1);
    FUN_1006be4b((int *)&local_18,param_2);
    if ((*(uint *)(param_2 + 0x20) >> 3 & 1) != 0) {
      FUN_100c45d9(*(uint *)(param_2 + 0x18),(int *)&local_18);
    }
    FUN_1006493e((int *)&local_18,param_2);
    FUN_100c41e1((int *)&local_18,(int *)local_28,iVar1);
    FUN_100c4046(param_1,local_18,local_14 - (int)local_18);
    thunk_FUN_100d019c(local_28[0]);
  }
  thunk_FUN_100d019c(local_18);
  return uVar2;
}

