/*
 * FUN_18003ef14 at 18003ef14
 * undefined FUN_18003ef14(void)
 * Address ranges: 18003ef14-18003f08b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003ef14(longlong param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  longlong unaff_x19;
  longlong unaff_x20;
  longlong unaff_x21;
  ulonglong uVar10;
  longlong unaff_x22;
  longlong unaff_x23;
  int in_stack_00000010;
  
  do {
    plVar5 = *(longlong **)(unaff_x23 + unaff_x19 * 8);
    if (plVar5 != (longlong *)0x0) {
      if (*(char *)(unaff_x21 + 0x66a) == '\0') {
        if (*(char *)(unaff_x21 + 0x662) == '\0') {
          cVar4 = (**(code **)(*plVar5 + 0x80))();
          lVar7 = 0xbe8;
          if (cVar4 == '\0') {
            lVar7 = 0xc68;
          }
          puVar9 = (undefined4 *)(unaff_x20 + unaff_x19 * 0x20 + lVar7);
        }
        else {
          puVar9 = (undefined4 *)(unaff_x20 + 0xde8);
        }
        uVar8 = *puVar9;
        uVar2 = puVar9[1];
        lVar7 = unaff_x19 * param_1;
        *(undefined4 *)(&stack0x00000048 + lVar7) = 0;
        *(undefined4 *)(&stack0x00000028 + lVar7) = uVar8;
        *(undefined4 *)(&stack0x0000002c + lVar7) = 0;
        *(undefined4 *)(&stack0x00000030 + lVar7) = uVar2;
        uVar8 = puVar9[3];
        *(undefined4 *)(&stack0x00000034 + lVar7) = puVar9[2];
        *(undefined4 *)(&stack0x00000038 + lVar7) = uVar8;
        uVar8 = puVar9[4];
        *(undefined4 *)(&stack0x00000040 + lVar7) = puVar9[5];
        uVar2 = puVar9[6];
        *(undefined4 *)(&stack0x0000003c + lVar7) = uVar8;
        *(undefined4 *)(&stack0x00000044 + lVar7) = uVar2;
        (&stack0x0000004c)[lVar7] = *(undefined1 *)(puVar9 + 7);
      }
      else {
        if (*(char *)(unaff_x21 + 0x662) == '\0') {
          cVar4 = (**(code **)(*plVar5 + 0x80))();
          lVar7 = 0xce8;
          if (cVar4 == '\0') {
            lVar7 = 0xd68;
          }
          puVar9 = (undefined4 *)(unaff_x20 + unaff_x19 * 0x20 + lVar7);
        }
        else {
          puVar9 = (undefined4 *)(unaff_x20 + 0xde8);
        }
        uVar8 = puVar9[1];
        lVar7 = unaff_x19 * param_1;
        *(undefined4 *)(&stack0x00000028 + lVar7) = *puVar9;
        *(undefined4 *)(&stack0x0000002c + lVar7) = 0;
        *(undefined4 *)(&stack0x00000030 + lVar7) = uVar8;
        uVar8 = puVar9[3];
        *(undefined4 *)(&stack0x00000034 + lVar7) = puVar9[2];
        *(undefined4 *)(&stack0x00000038 + lVar7) = uVar8;
        uVar8 = puVar9[5];
        *(undefined4 *)(&stack0x0000003c + lVar7) = puVar9[4];
        *(undefined4 *)(&stack0x00000040 + lVar7) = uVar8;
        *(undefined4 *)(&stack0x00000044 + lVar7) = puVar9[6];
        *(undefined4 *)(&stack0x00000048 + lVar7) = 0;
        (&stack0x0000004c)[lVar7] = *(undefined1 *)(puVar9 + 7);
      }
    }
    unaff_x19 = unaff_x19 + 1;
  } while (unaff_x19 != 4);
  uVar6 = FUN_180045a90(*(longlong *)(unaff_x20 + 0xf6e0) + 0x19d0,&stack0x00000020);
  *(undefined8 *)(unaff_x20 + 0xf920) = uVar6;
  if (*(uint *)(unaff_x20 + 0xe5c) < 2) {
    uVar8 = 0xffffffff;
  }
  else {
    uVar8 = *(undefined4 *)(unaff_x20 + 0xe58);
  }
  *(undefined4 *)(unaff_x20 + 0xf928) = uVar8;
  *(undefined1 *)(unaff_x20 + 0x10189) = 1;
  if ((*(char *)(unaff_x22 + 0x68c) != '\0') || (in_stack_00000010 != 0)) {
    lVar7 = *(longlong *)(*(longlong *)(unaff_x20 + 0xf6e0) + 0x1548);
    if ((*(int *)(unaff_x20 + 0xe80) != *(int *)(lVar7 + 0x660)) ||
       (((*(int *)(unaff_x20 + 0xe84) != *(int *)(lVar7 + 0x664) ||
         (*(int *)(unaff_x20 + 0xe88) != *(int *)(lVar7 + 0x668))) ||
        (*(int *)(unaff_x20 + 0xe8c) != *(int *)(lVar7 + 0x66c))))) {
      *(undefined4 *)(lVar7 + 0x660) = *(undefined4 *)(unaff_x20 + 0xe80);
      *(undefined4 *)(lVar7 + 0x664) = *(undefined4 *)(unaff_x20 + 0xe84);
      *(undefined4 *)(lVar7 + 0x668) = *(undefined4 *)(unaff_x20 + 0xe88);
      *(undefined4 *)(lVar7 + 0x66c) = *(undefined4 *)(unaff_x20 + 0xe8c);
      iVar3 = *(int *)(lVar7 + 0x67c);
      *(int *)(lVar7 + 0x67c) = iVar3 + 1;
      if (((iVar3 == 0) && (*(longlong *)(lVar7 + 0xb10) != 0)) &&
         (uVar10 = 0, *(int *)(lVar7 + 0xba8) != 0)) {
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar7 + 0xba0) + uVar10 * 8))();
          uVar1 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(lVar7 + 0xba8));
      }
      (**(code **)(**(longlong **)(lVar7 + 0x688) + 0xb8))
                (*(longlong **)(lVar7 + 0x688),unaff_x20 + 0xe80);
    }
    *(undefined1 *)(unaff_x22 + 0x68c) = 0;
  }
  return;
}

