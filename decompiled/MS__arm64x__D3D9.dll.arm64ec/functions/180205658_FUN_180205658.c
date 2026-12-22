/*
 * FUN_180205658 at 180205658
 * undefined FUN_180205658(void)
 * Address ranges: 180205658-1802056e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_180205658(longlong param_1,longlong *param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  longlong *plVar3;
  code *extraout_x11;
  undefined1 auStack_30 [16];
  
  iVar1 = *(int *)(param_1 + 0x1c);
  *param_2 = 0;
  if (iVar1 != 0) {
    uVar2 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    plVar3 = (longlong *)(*extraout_x11)(uVar2,auStack_30);
    *param_2 = *plVar3 + (ulonglong)(((param_3 & 0xffff) + param_4) * *(int *)(param_1 + 0x20));
  }
  return param_2;
}

