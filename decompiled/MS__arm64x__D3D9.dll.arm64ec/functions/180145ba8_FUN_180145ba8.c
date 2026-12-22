/*
 * FUN_180145ba8 at 180145ba8
 * undefined FUN_180145ba8(void)
 * Address ranges: 180145ba8-180145c7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180145ba8(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  code *extraout_x11;
  longlong lVar4;
  
  lVar1 = *param_1;
  lVar4 = param_1[2];
  lVar2 = param_1[3];
  FUN_180208a18(param_1[1],*(undefined4 *)((longlong)param_1 + 0x3c),
                *(undefined8 *)((longlong)param_1 + 0x2c),*(undefined8 *)((longlong)param_1 + 0x34),
                *(undefined8 *)(*(longlong *)(lVar1 + 0xb10) + 0x18),*(undefined8 *)(lVar1 + 0xb78))
  ;
  FUN_180200648(lVar1,lVar4,0,1,0x400);
  FUN_1801ff8c0(lVar1);
  FUN_1801ff978(lVar1);
  uVar3 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(uVar3,lVar4,(int)lVar2,*(undefined8 *)((longlong)param_1 + 0x24));
  FUN_1801ff928(lVar1);
  FUN_180200648(lVar1,lVar4,0,1,0xac3);
  return;
}

