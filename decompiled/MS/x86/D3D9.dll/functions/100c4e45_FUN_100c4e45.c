/*
 * FUN_100c4e45 at 100c4e45
 * undefined __fastcall FUN_100c4e45(uint param_1, int * param_2)
 * Address ranges: 100c4e45-100c4ec2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100c4e45(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 != 0x10040) && (param_1 != 0x40)) && (param_1 != 0x41)) {
      iVar1 = param_1 - 0x50;
LAB_100c4e69:
      if (iVar1 != 0) {
        if (iVar1 != 1) {
          return;
        }
        goto LAB_100c4eb4;
      }
    }
  }
  else if (param_1 != 0x10050) {
    if (param_1 == 0x10051) goto LAB_100c4eb4;
    iVar1 = param_1 - 0x20050;
    goto LAB_100c4e69;
  }
  FUN_100c4a2b(param_1);
LAB_100c4eb4:
  FUN_100c4960(param_2,1);
  return;
}

