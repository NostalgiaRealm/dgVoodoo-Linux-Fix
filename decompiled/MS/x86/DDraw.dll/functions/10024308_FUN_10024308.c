/*
 * FUN_10024308 at 10024308
 * undefined __fastcall FUN_10024308(int * param_1)
 * Address ranges: 10024308-1002439c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10024308(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  FUN_10023800((int)&uStack_8 + 3);
  if (*(char *)((int)param_1 + 0x14f) != '\0') {
    if (param_1[3] != 0) {
      (**(code **)(*DAT_1006c238 + 0x14))(param_1[3]);
      param_1[3] = 0;
    }
    FUN_10026678(param_1,(HWND)0x0,8,(uint *)0x1);
    *(undefined1 *)((int)param_1 + 0x14f) = 0;
    FUN_100253a8((int)param_1);
    iVar3 = 0;
    iVar2 = 6;
    do {
      puVar1 = *(undefined4 **)(iVar3 + 100 + (int)param_1);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_1002420f((int)param_1 + iVar3 + 0x4c,puVar1);
        *(undefined4 *)(iVar3 + 100 + (int)param_1) = 0;
      }
      iVar3 = iVar3 + 0x1c;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_10023d93(param_1);
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x58))(1);
  }
  FUN_1002382e();
  return;
}

