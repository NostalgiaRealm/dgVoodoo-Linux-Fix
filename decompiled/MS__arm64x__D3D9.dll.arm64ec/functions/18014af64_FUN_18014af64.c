/*
 * FUN_18014af64 at 18014af64
 * undefined FUN_18014af64(void)
 * Address ranges: 18014af64-18014b07f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18014af64(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  longlong param_5)

{
  int iVar1;
  undefined1 uVar2;
  char cVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  longlong unaff_x19;
  longlong unaff_x20;
  code *unaff_x21;
  uint uVar9;
  int in_stack_00000010;
  
  do {
    if (*(longlong *)(unaff_x19 + param_1 + param_2 * 8) != 0) {
      if (*(char *)(unaff_x19 + 0x766a) == '\0') {
        if (*(char *)(unaff_x19 + 0x7662) == '\0') {
          (*unaff_x21)(0x18021e000);
          cVar3 = (*extraout_x11_00)();
          lVar6 = 0xbe8;
          lVar5 = 0xc68;
          goto LAB_18014aff0;
        }
        puVar8 = (undefined4 *)(unaff_x19 + 0xde8);
      }
      else if (*(char *)(unaff_x19 + 0x7662) == '\0') {
        (*unaff_x21)(0x18021e000);
        cVar3 = (*extraout_x11)();
        lVar6 = 0xce8;
        lVar5 = 0xd68;
LAB_18014aff0:
        if (cVar3 == '\0') {
          lVar6 = lVar5;
        }
        puVar8 = (undefined4 *)(unaff_x19 + param_2 * 0x20 + lVar6);
      }
      else {
        puVar8 = (undefined4 *)(unaff_x19 + 0xde8);
      }
      uVar7 = puVar8[1];
      lVar6 = param_2 * param_5;
      *(undefined4 *)(&stack0x00000020 + lVar6) = *puVar8;
      *(undefined4 *)(&stack0x00000024 + lVar6) = 0;
      *(undefined4 *)(&stack0x00000028 + lVar6) = uVar7;
      uVar7 = puVar8[3];
      *(undefined4 *)(&stack0x0000002c + lVar6) = puVar8[2];
      *(undefined4 *)(&stack0x00000030 + lVar6) = uVar7;
      uVar7 = puVar8[5];
      *(undefined4 *)(&stack0x00000034 + lVar6) = puVar8[4];
      *(undefined4 *)(&stack0x00000038 + lVar6) = uVar7;
      uVar2 = *(undefined1 *)(puVar8 + 7);
      *(undefined4 *)(&stack0x0000003c + lVar6) = puVar8[6];
      *(undefined4 *)(&stack0x00000040 + lVar6) = 0;
      (&stack0x00000044)[lVar6] = uVar2;
    }
    param_2 = param_2 + 1;
    if (param_2 == 4) {
      uVar4 = FUN_1801521d0(*(longlong *)(unaff_x19 + 0xf6e0) + 0x19d0,&stack0x00000018);
      *(undefined8 *)(unaff_x19 + 0xf920) = uVar4;
      if (*(uint *)(unaff_x19 + 0xe5c) < 2) {
        uVar7 = 0xffffffff;
      }
      else {
        uVar7 = *(undefined4 *)(unaff_x19 + 0xe58);
      }
      *(undefined4 *)(unaff_x19 + 0xf928) = uVar7;
      *(undefined1 *)(unaff_x19 + 0x10189) = 1;
      if ((*(char *)(unaff_x20 + 0x68c) != '\0') || (in_stack_00000010 != 0)) {
        lVar6 = *(longlong *)(*(longlong *)(unaff_x19 + 0xf6e0) + 0x1548);
        if ((*(int *)(unaff_x19 + 0xe80) != *(int *)(lVar6 + 0x660)) ||
           (((*(int *)(unaff_x19 + 0xe84) != *(int *)(lVar6 + 0x664) ||
             (*(int *)(unaff_x19 + 0xe88) != *(int *)(lVar6 + 0x668))) ||
            (*(int *)(unaff_x19 + 0xe8c) != *(int *)(lVar6 + 0x66c))))) {
          *(undefined4 *)(lVar6 + 0x660) = *(undefined4 *)(unaff_x19 + 0xe80);
          *(undefined4 *)(lVar6 + 0x664) = *(undefined4 *)(unaff_x19 + 0xe84);
          *(undefined4 *)(lVar6 + 0x668) = *(undefined4 *)(unaff_x19 + 0xe88);
          *(undefined4 *)(lVar6 + 0x66c) = *(undefined4 *)(unaff_x19 + 0xe8c);
          iVar1 = *(int *)(lVar6 + 0x67c);
          *(int *)(lVar6 + 0x67c) = iVar1 + 1;
          if (((iVar1 == 0) && (*(longlong *)(lVar6 + 0xb10) != 0)) &&
             (*(int *)(lVar6 + 0xba8) != 0)) {
            uVar9 = 0;
            do {
              (*unaff_x21)();
              (*extraout_x11_01)();
              uVar9 = uVar9 + 1;
            } while (uVar9 < *(uint *)(lVar6 + 0xba8));
          }
          uVar4 = (*unaff_x21)(0x18021e000);
          (*extraout_x11_02)(uVar4,unaff_x19 + 0xe80);
        }
        *(undefined1 *)(unaff_x20 + 0x68c) = 0;
      }
      return;
    }
  } while( true );
}

