/*
 * FUN_1002fef3 at 1002fef3
 * undefined4 __fastcall FUN_1002fef3(byte * param_1, uint * param_2, int * param_3)
 * Address ranges: 1002fef3-10030097
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1002fef3(byte *param_1,uint *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  char local_a0 [132];
  int local_1c;
  undefined8 local_18;
  uint local_10;
  
  local_10 = 0;
  local_18 = 0;
  piVar5 = (int *)0x1;
  iVar2 = FUN_10056783(param_1,(byte *)" %d %c");
  if (iVar2 == 1) {
    *param_2 = local_10;
    *param_3 = 1;
    piVar4 = param_3;
  }
  else {
    local_1c = 0;
    iVar2 = FUN_10056783(param_1,(byte *)" .%llu %c");
    if (iVar2 == 1) {
      FUN_10056783(param_1,&DAT_1005992c);
      if ((uint)local_18 == 0 && local_18._4_4_ == 0) {
        *param_2 = 0;
        piVar4 = (int *)0x1;
      }
      else {
        pcVar6 = local_a0;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        uVar7 = (int)pcVar6 - (int)(local_a0 + 1);
        uVar3 = local_10;
        if (6 < uVar7) {
          uVar8 = FUN_1002fbae(uVar7 - 6);
          uVar8 = __aulldiv((uint)local_18,local_18._4_4_,(uint)uVar8,
                            (uint)((ulonglong)uVar8 >> 0x20));
          uVar7 = 6;
          uVar3 = (uint)uVar8;
        }
        uVar3 = FUN_1002fb7c(uVar3,&local_1c);
        *param_2 = uVar3;
        piVar4 = piVar5;
        for (local_1c = uVar7 - local_1c; local_1c != 0; local_1c = local_1c + -1) {
          piVar4 = (int *)((int)piVar4 * 10);
        }
      }
    }
    else {
      piVar4 = (int *)FUN_10056783(param_1,(byte *)" %d.%llu %c");
      if (piVar4 != (int *)0x2) {
        piVar5 = (int *)0x0;
        goto LAB_10030091;
      }
      FUN_10056783(param_1,(byte *)"%d.%s ");
      pcVar6 = local_a0;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      uVar3 = (int)pcVar6 - (int)(local_a0 + 1);
      if (uVar3 < 7) {
        uVar7 = (uint)local_18;
      }
      else {
        uVar8 = FUN_1002fbae(uVar3 - 6);
        uVar8 = __aulldiv((uint)local_18,local_18._4_4_,(uint)uVar8,(uint)((ulonglong)uVar8 >> 0x20)
                         );
        uVar3 = 6;
        uVar7 = (uint)uVar8;
      }
      uVar7 = FUN_1002fb7c(uVar7,&local_1c);
      local_1c = uVar3 - local_1c;
      piVar4 = piVar5;
      for (iVar2 = local_1c; iVar2 != 0; iVar2 = iVar2 + -1) {
        piVar4 = (int *)((int)piVar4 * 10);
      }
      *param_2 = (int)piVar4 * local_10 + uVar7;
      piVar4 = piVar5;
      for (; local_1c != 0; local_1c = local_1c + -1) {
        piVar4 = (int *)((int)piVar4 * 10);
      }
    }
    *param_3 = (int)piVar4;
  }
LAB_10030091:
  return CONCAT31((int3)((uint)piVar4 >> 8),(char)piVar5);
}

