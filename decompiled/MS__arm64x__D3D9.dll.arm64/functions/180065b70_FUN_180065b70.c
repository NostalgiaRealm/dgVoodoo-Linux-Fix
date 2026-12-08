/*
 * FUN_180065b70 at 180065b70
 * undefined FUN_180065b70(void)
 * Address ranges: 180065b70-180065c4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180065b70(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (*(int *)(param_2 + 0x310) == 0) {
    uVar2 = FUN_1800f4500(param_2,4,1);
    *(undefined4 *)(param_2 + 0x310) = uVar2;
    uVar1 = FUN_1800f60d8(0xe4,*(undefined1 *)(*(longlong *)(param_2 + 0x100) + 0x144));
    uVar4 = 0;
    uVar3 = 0;
    uVar2 = 0;
    FUN_1800f5960(param_2,param_3,0);
    FUN_1800f5960(param_2,param_3,0x38,*(undefined4 *)(param_2 + 0x310),
                  *(undefined1 *)(*(longlong *)(param_2 + 0x100) + 0x144),
                  *(undefined4 *)(param_2 + 0x310),uVar1,*(undefined4 *)(param_2 + 0x68),0xe4,0x4c0,
                  0,uVar2,uVar3,uVar4);
  }
  return *(undefined4 *)(param_2 + 0x310);
}

