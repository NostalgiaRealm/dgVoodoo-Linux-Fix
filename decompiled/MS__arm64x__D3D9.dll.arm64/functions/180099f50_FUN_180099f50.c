/*
 * FUN_180099f50 at 180099f50
 * undefined FUN_180099f50(void)
 * Address ranges: 180099f50-180099ff7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180099f50(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  
  plVar1 = (longlong *)*param_1;
  lVar2 = param_1[1];
  lVar3 = param_1[2];
  (**(code **)(*plVar1 + 0x38))
            (plVar1,lVar2,(int)param_1[3],*(undefined4 *)((longlong)param_1 + 0x1c),(int)param_1[4],
             *(undefined4 *)((longlong)param_1 + 0x24),(int)param_1[5],
             *(undefined8 *)((longlong)param_1 + 0x2c),*(undefined4 *)((longlong)param_1 + 0x34),
             param_1[7],(int)param_1[8]);
  FUN_1800e6248(plVar1,lVar3,0);
  if (*(longlong *)((longlong)param_1 + 0x44) != 0) {
    FUN_1800f3780(plVar1 + (ulonglong)*(uint *)(lVar2 + 0x10) * 0x360 + 0x426,
                  *(undefined4 *)((longlong)param_1 + 0x54),*(longlong *)((longlong)param_1 + 0x44),
                  *(undefined8 *)((longlong)param_1 + 0x4c));
  }
  return;
}

