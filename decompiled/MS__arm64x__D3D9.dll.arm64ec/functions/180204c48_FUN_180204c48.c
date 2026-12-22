/*
 * FUN_180204c48 at 180204c48
 * undefined FUN_180204c48(void)
 * Address ranges: 180204c48-180204d23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180204c48(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  code *extraout_x11;
  
  puVar2 = (undefined8 *)FUN_18021c090(0x78);
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = &PTR_FUN_1802326d8;
    puVar2[1] = param_1;
    *(undefined4 *)(puVar2 + 2) = param_2;
    *(undefined4 *)((longlong)puVar2 + 0x14) = param_3;
    puVar2[3] = 0x400;
    *(undefined4 *)(puVar2 + 4) = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[6] = 0;
    puVar2[5] = 0;
    puVar2[8] = 0;
    puVar2[7] = 0;
    puVar2[9] = 0;
    if (*(int *)(puVar2 + 3) != 0) {
      uVar3 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      uVar1 = (*extraout_x11)(uVar3,*(undefined4 *)((longlong)puVar2 + 0x14));
      *(undefined4 *)(puVar2 + 4) = uVar1;
      thunk_FUN_18021cf2c(puVar2 + 5);
      return puVar2;
    }
    FUN_1802049c8(puVar2);
    FUN_18021c0c0(puVar2,0x78);
  }
  return (undefined8 *)0x0;
}

