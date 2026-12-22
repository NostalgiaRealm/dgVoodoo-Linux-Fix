/*
 * FUN_180003b70 at 180003b70
 * undefined __fastcall FUN_180003b70(longlong param_1, ulonglong param_2, undefined8 * param_3, undefined8 * param_4)
 * Address ranges: 180003b70-180003c0d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180003b70(longlong param_1,ulonglong param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  uVar3 = param_2 & 0xffffffff;
  lVar4 = uVar3 * 0x260;
  uVar1 = param_3[1];
  (&DAT_180110870)[uVar3 * 0x4c] = *param_3;
  (&DAT_180110878)[uVar3 * 0x4c] = uVar1;
  uVar1 = *(undefined8 *)((longlong)param_3 + 0x14);
  *(undefined8 *)((longlong)&DAT_180110878 + lVar4 + 4) = *(undefined8 *)((longlong)param_3 + 0xc);
  *(undefined8 *)((longlong)&DAT_180110880 + lVar4 + 4) = uVar1;
  uVar1 = param_4[1];
  *(undefined8 *)(&DAT_18011088c + lVar4) = *param_4;
  *(undefined8 *)(lVar4 + 0x180110894) = uVar1;
  *(undefined8 *)(&DAT_18011089c + lVar4) = param_4[2];
  (&DAT_1801108f6)[lVar4] = 1;
  FUN_18002f8ec(param_1,param_2,*(uint *)(&DAT_18011088c + lVar4),*(uint *)(&DAT_180110890 + lVar4))
  ;
  uVar2 = FUN_180001f68(param_1,*(uint *)((longlong)param_3 + 0x14));
  *(undefined4 *)(&DAT_1801101d0 + uVar3 * 0x28) = uVar2;
  (&DAT_1801101d4)[uVar3 * 0x28] = 1;
  return;
}

