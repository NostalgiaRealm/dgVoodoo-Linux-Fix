/*
 * FUN_1004345f at 1004345f
 * undefined4 __fastcall FUN_1004345f(void * param_1)
 * Address ranges: 1004345f-10043690
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1004345f(void *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  byte *pbVar3;
  uint in_EAX;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar8 = 0;
  while ((uVar8 < *(uint *)((int)param_1 + 0x924) &&
         (piVar2 = *(int **)(*(int *)((int)param_1 + 0xc) * 0x18 + *(int *)((int)param_1 + 8)),
         in_EAX = (**(code **)(*piVar2 + 0x24))
                            (piVar2,*(undefined4 *)((int)param_1 + 0x91c),&DAT_1005aaec,
                             (int)param_1 + uVar8 * 4 + 0x63c), -1 < (int)in_EAX))) {
    uVar8 = uVar8 + 1;
  }
  puVar1 = (undefined4 *)((int)param_1 + 0x638);
  if ((uVar8 != *(uint *)((int)param_1 + 0x924)) ||
     (piVar2 = *(int **)(*(int *)((int)param_1 + 0xc) * 0x18 + *(int *)((int)param_1 + 8)),
     in_EAX = (**(code **)(*piVar2 + 0x30))
                        (piVar2,0,*(undefined4 *)((int)param_1 + 0x91c),
                         *(undefined4 *)((int)param_1 + 0x63c),0,&DAT_1005aadc,puVar1),
     (int)in_EAX < 0)) {
    for (iVar4 = uVar8 + 1; iVar4 != 0; iVar4 = iVar4 + -1) {
      in_EAX = (**(code **)(*(int *)puVar1[iVar4] + 8))((int *)puVar1[iVar4]);
      puVar1[iVar4] = 0;
    }
    return in_EAX & 0xffffff00;
  }
  *(undefined4 *)((int)param_1 + 0x920) = 0;
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  iVar4 = (*(code *)**(undefined4 **)*puVar1)((undefined4 *)*puVar1,&DAT_10057310,&local_8);
  piVar2 = (int *)*puVar1;
  if (iVar4 < 0) {
    iVar4 = (**(code **)*piVar2)(piVar2,&DAT_10057300,&local_c);
    piVar2 = (int *)*puVar1;
    if (iVar4 < 0) {
      iVar4 = (**(code **)*piVar2)(piVar2,&DAT_100572f0,&local_10);
      piVar2 = (int *)*puVar1;
      if (iVar4 < 0) {
        iVar4 = (**(code **)*piVar2)(piVar2,&DAT_100572a0,&local_14);
        piVar2 = (int *)*puVar1;
        if (iVar4 < 0) {
          iVar4 = (**(code **)*piVar2)(piVar2,&DAT_10057290,&local_18);
          piVar2 = (int *)*puVar1;
          if (iVar4 < 0) {
            iVar4 = (**(code **)*piVar2)(piVar2,&DAT_10057360,&local_1c);
            piVar2 = (int *)*puVar1;
            if (iVar4 < 0) {
              iVar4 = (**(code **)*piVar2)(piVar2,&DAT_10057350,&local_20);
              if (iVar4 < 0) goto LAB_1004361b;
              (**(code **)(*(int *)*puVar1 + 8))((int *)*puVar1);
              *(undefined4 *)((int)param_1 + 0x920) = 1;
              uVar6 = local_20;
            }
            else {
              (*(code *)((undefined4 *)*piVar2)[2])(piVar2);
              *(undefined4 *)((int)param_1 + 0x920) = 2;
              uVar6 = local_1c;
            }
          }
          else {
            (*(code *)((undefined4 *)*piVar2)[2])(piVar2);
            *(undefined4 *)((int)param_1 + 0x920) = 3;
            uVar6 = local_18;
          }
        }
        else {
          (*(code *)((undefined4 *)*piVar2)[2])(piVar2);
          *(undefined4 *)((int)param_1 + 0x920) = 4;
          uVar6 = local_14;
        }
      }
      else {
        (*(code *)((undefined4 *)*piVar2)[2])(piVar2);
        *(undefined4 *)((int)param_1 + 0x920) = 5;
        uVar6 = local_10;
      }
    }
    else {
      (*(code *)((undefined4 *)*piVar2)[2])(piVar2);
      *(undefined4 *)((int)param_1 + 0x920) = 6;
      uVar6 = local_c;
    }
  }
  else {
    (*(code *)((undefined4 *)*piVar2)[2])(piVar2);
    *(undefined4 *)((int)param_1 + 0x920) = 7;
    uVar6 = local_8;
  }
  *puVar1 = uVar6;
LAB_1004361b:
  if (*(int *)((int)param_1 + 0x8e0) != 0) {
    uVar9 = FUN_1003d9b6(*(int *)((int)param_1 + 0x8e0));
    *(undefined8 *)((int)param_1 + 0x938) = uVar9;
  }
  iVar4 = *(int *)((int)param_1 + 0x900);
  if ((iVar4 != 0) && (1 < *(uint *)((int)param_1 + 0x920))) {
    uVar5 = ~*(uint *)(iVar4 + 0xc);
    uVar8 = 0;
    if (uVar5 != 0) {
      for (; (uVar5 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
      }
    }
    uVar7 = 0xffffffff;
    if (uVar5 != 0) {
      pbVar3 = (byte *)(iVar4 + 0xc + ((int)uVar8 >> 3));
      *pbVar3 = *pbVar3 | '\x01' << (uVar8 & 7);
      uVar7 = uVar8;
    }
    *(uint *)((int)param_1 + 0x910) = uVar7;
  }
  uVar6 = FUN_100430d5(param_1,0);
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}

