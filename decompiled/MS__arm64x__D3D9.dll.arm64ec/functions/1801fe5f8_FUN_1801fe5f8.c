/*
 * FUN_1801fe5f8 at 1801fe5f8
 * undefined FUN_1801fe5f8(void)
 * Address ranges: 1801fe5f8-1801fe6b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801fe5f8(longlong *param_1,uint param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  code *extraout_x11;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar4 = *(undefined8 *)(*param_1 + (ulonglong)param_2 * 0x28 + 0x20);
  FUN_180205f78(param_1[2],uVar4,0,1);
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(uVar4);
  while( true ) {
    uVar1 = param_2 + 1;
    if (*(uint *)((longlong)param_1 + 0xc) <= uVar1) break;
    puVar2 = (undefined8 *)(*param_1 + (ulonglong)param_2 * 0x28);
    puVar3 = (undefined8 *)(*param_1 + (ulonglong)uVar1 * 0x28);
    uVar4 = *puVar3;
    uVar6 = puVar3[3];
    uVar5 = puVar3[2];
    puVar2[1] = puVar3[1];
    *puVar2 = uVar4;
    puVar2[3] = uVar6;
    puVar2[2] = uVar5;
    puVar2[4] = puVar3[4];
    param_2 = uVar1;
  }
  *(uint *)((longlong)param_1 + 0xc) = *(uint *)((longlong)param_1 + 0xc) - 1;
  return;
}

