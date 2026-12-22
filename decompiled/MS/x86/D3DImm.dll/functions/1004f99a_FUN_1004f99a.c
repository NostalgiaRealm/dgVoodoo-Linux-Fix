/*
 * FUN_1004f99a at 1004f99a
 * undefined1 __thiscall FUN_1004f99a(void * this, int param_1)
 * Address ranges: 1004f99a-1004fa54
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall FUN_1004f99a(void *this,int param_1)

{
  int *piVar1;
  HMODULE pHVar2;
  DWORD DVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 uVar6;
  int *in_stack_00000018;
  int *in_stack_0000001c;
  
  pHVar2 = DAT_1006cbd4;
  *in_stack_00000018 = 0;
  if (DAT_10062070 == 0) {
LAB_1004fa34:
    uVar6 = 1;
  }
  else {
    DVar3 = FUN_1005c7d0(pHVar2,(LPCWSTR)(uint)DAT_10062070);
    puVar4 = FUN_1005c800(pHVar2,(LPCWSTR)(uint)DAT_10062070);
    if (puVar4 != (undefined4 *)0x0) {
      piVar1 = *(int **)(param_1 * 0x1510 + 0x510 + (int)this);
      iVar5 = (**(code **)(*piVar1 + 0x30))(piVar1,puVar4,DVar3,0);
      if (-1 < iVar5) {
        piVar1 = *(int **)(param_1 * 0x1510 + 0x510 + (int)this);
        iVar5 = (**(code **)(*piVar1 + 0x2c))
                          (piVar1,PTR_PTR_10062030,DAT_10062034,puVar4,DVar3,in_stack_0000001c);
        if (-1 < iVar5) {
          thunk_FUN_1005cb9c(puVar4);
          goto LAB_1004fa34;
        }
      }
    }
    thunk_FUN_1005cb9c(puVar4);
    uVar6 = 0;
    FUN_1004fa55(puVar4,puVar4,in_stack_00000018,in_stack_0000001c);
  }
  return uVar6;
}

