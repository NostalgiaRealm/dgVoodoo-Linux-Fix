/*
 * FUN_18003519c at 18003519c
 * undefined8 __fastcall FUN_18003519c(longlong * param_1, undefined4 * param_2)
 * Address ranges: 18003519c-180035213
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18003519c(longlong *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  
  iVar1 = *(int *)((longlong)param_1 + 0xc);
  if ((int)param_1[1] == iVar1) {
    uVar4 = 0x10;
    if (iVar1 != 0) {
      uVar4 = (ulonglong)(uint)(iVar1 * 2);
    }
    puVar3 = (undefined8 *)thunk_FUN_18005f4e4(uVar4 * 4);
    if (puVar3 == (undefined8 *)0x0) {
      return 0;
    }
    FUN_180060130(puVar3,(undefined8 *)*param_1,(ulonglong)*(uint *)((longlong)param_1 + 0xc) << 2);
    FUN_18005f508((LPVOID)*param_1);
    *param_1 = (longlong)puVar3;
    *(int *)((longlong)param_1 + 0xc) = (int)uVar4;
  }
  uVar2 = *param_2;
  *(undefined4 *)(*param_1 + (ulonglong)*(uint *)(param_1 + 1) * 4) = uVar2;
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  return CONCAT71((uint7)(uint3)((uint)uVar2 >> 8),1);
}

