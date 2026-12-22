/*
 * FUN_180215bd0 at 180215bd0
 * undefined FUN_180215bd0(void)
 * Address ranges: 180215bd0-180215cab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180215bd0(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 in_x7;
  code *extraout_x11;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  puVar1 = (undefined8 *)FUN_18021c090(0x20);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = param_1;
    *(undefined4 *)(puVar1 + 1) = param_2;
    puVar1[2] = 0;
    *(undefined4 *)(puVar1 + 3) = 0;
    uVar2 = FUN_1802058b0(param_1,param_2,&DAT_180233150,0,&DAT_180233168,0x400,0,in_x7,puVar1 + 2);
    if ((uVar2 & 1) != 0) {
      local_38 = 0;
      uStack_30 = 0;
      local_40 = 0;
      uVar3 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      (*extraout_x11)(uVar3,0,&local_38,&local_40);
      return puVar1;
    }
    FUN_180215b88(puVar1);
    FUN_18021c0c0(puVar1,0x20);
  }
  return (undefined8 *)0x0;
}

