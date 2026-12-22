/*
 * FUN_1800dce88 at 1800dce88
 * undefined FUN_1800dce88(void)
 * Address ranges: 1800dce88-1800dcf0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800dce88(undefined8 param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined1 auStack_70 [8];
  longlong local_68;
  
  puVar1 = PTR_s_DGD3D11ROOT_180244150;
  uVar3 = (*__imp_KERNEL32_dll_GetModuleHandleW)(0);
  iVar2 = (*__imp_USER32_dll_GetClassInfoExA)(uVar3,puVar1,auStack_70);
  lVar4 = 0;
  if (iVar2 != 0) {
    lVar4 = local_68;
  }
  if ((lVar4 != 0) || (lVar4 = (*(code *)PTR_FUN_180244158)(param_1,0), lVar4 != 0)) {
    FUN_180001330(lVar4 + 8);
  }
  return lVar4;
}

