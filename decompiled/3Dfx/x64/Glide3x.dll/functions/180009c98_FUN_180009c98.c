/*
 * FUN_180009c98 at 180009c98
 * undefined __fastcall FUN_180009c98(longlong * param_1, undefined4 * param_2, char param_3)
 * Address ranges: 180009c98-180009d6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180009c98(longlong *param_1,undefined4 *param_2,char param_3)

{
  undefined7 in_register_00000081;
  
  (**(code **)(*(longlong *)param_1[0x660] + 0x50))
            ((longlong *)param_1[0x660],0,CONCAT71(in_register_00000081,2));
  if (*(int *)(param_1[0x661] + 0x274) != 1) {
    (**(code **)(*param_1 + 0x2e0))(param_1);
    *(undefined4 *)(param_1[0x661] + 0x274) = 1;
  }
  FUN_180011dec((undefined8 *)param_1[0x661],1,1);
  if (param_3 == '\0') {
    FUN_180009244(param_1[0x661],(longlong)param_2,0,1);
  }
  else {
    FUN_1800094c0(param_1[0x661],param_2,0,1);
  }
  **(int **)(param_1[0x661] + 0x268) = *(int *)(param_1[0x661] + 0x270) + -1;
  *(longlong *)(param_1[0x661] + 0x268) = *(longlong *)(param_1[0x661] + 0x268) + 4;
  if ((*(byte *)((longlong)param_1 + 0x2be4) & 2) != 0) {
    (**(code **)(*param_1 + 0x2e0))(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x000180009d69. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)param_1[0x660] + 0x90))();
  return;
}

