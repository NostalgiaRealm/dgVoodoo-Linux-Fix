/*
 * FUN_1800e8870 at 1800e8870
 * undefined FUN_1800e8870(void)
 * Address ranges: 1800e8870-1800e88fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800e8870(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined1 auStack_70 [8];
  longlong local_68;
  
  puVar1 = PTR_s_DGD3D12ROOT_1802441a0;
  uVar3 = (*__imp_KERNEL32_dll_GetModuleHandleW)(0);
  iVar2 = (*__imp_USER32_dll_GetClassInfoExA)(uVar3,puVar1,auStack_70);
  lVar4 = 0;
  if (iVar2 != 0) {
    lVar4 = local_68;
  }
  if ((lVar4 != 0) || (lVar4 = (*(code *)PTR_FUN_1802441a8)(param_1,param_2), lVar4 != 0)) {
    FUN_180001330(lVar4 + 8);
  }
  return lVar4;
}

