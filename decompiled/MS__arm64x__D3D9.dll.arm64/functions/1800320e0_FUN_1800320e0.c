/*
 * FUN_1800320e0 at 1800320e0
 * undefined FUN_1800320e0(void)
 * Address ranges: 1800320e0-1800320e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_1800320e0(longlong param_1,uint param_2,undefined4 param_3,longlong *param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  longlong *plVar2;
  ulonglong uVar3;
  longlong *plVar4;
  
  if (param_2 < 0x10) {
    uVar3 = (ulonglong)param_2;
    FUN_18002eae0(param_1,0,0,0);
    if (param_4 == (longlong *)0x0) {
      FUN_180058d30(param_1,uVar3,param_3,0,0,param_5,param_6,param_7,(char)param_8,1);
      *(undefined8 *)(param_1 + uVar3 * 8 + 64000) = 0;
      *(undefined8 *)(param_1 + uVar3 * 8 + 0xfa80) = 0;
    }
    else {
      iVar1 = (**(code **)(*param_4 + 8))(param_4);
      if (iVar1 == 1) {
        plVar2 = (longlong *)0x0;
        plVar4 = param_4 + -4;
      }
      else {
        plVar4 = (longlong *)0x0;
        (**(code **)(param_4[-0x1c] + 0xf8))(param_4 + -0x1c,param_8);
        plVar2 = param_4 + -0x1c;
      }
      *(longlong **)(param_1 + uVar3 * 8 + 64000) = plVar2;
      *(longlong **)(param_1 + uVar3 * 8 + 0xfa80) = plVar4;
      FUN_180058d30(param_1,uVar3,param_3,plVar2,plVar4,param_5,param_6,param_7,(char)param_8,1);
    }
  }
  return;
}

