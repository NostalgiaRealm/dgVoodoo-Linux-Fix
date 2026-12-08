/*
 * FUN_1802222c8 at 1802222c8
 * undefined FUN_1802222c8(void)
 * Address ranges: 1802222c8-18022253b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1802222c8(void)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined4 *unaff_x19;
  ulonglong in_stack_00000010;
  longlong in_stack_00000018;
  ulonglong in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  longlong in_stack_00000038;
  longlong in_stack_00000040;
  longlong in_stack_00000048;
  longlong in_stack_00000050;
  char cStack0000000000000060;
  char cStack0000000000000061;
  
  do {
    thunk_FUN_180223bcc(*(undefined8 *)(unaff_x19 + 0x30),0xffffffff);
    *(undefined1 *)((longlong)unaff_x19 + 0x241) = 0;
    if (*(char *)((longlong)unaff_x19 + 0x241) == '\0') {
      do {
        uVar2 = FUN_180222560();
        if ((uVar2 & 1) == 0) {
          if (*(char *)(unaff_x19 + 0x90) == '\0') {
            if (*(char *)((longlong)unaff_x19 + 0x242) == '\0') {
              goto LAB_18022249c;
            }
            break;
          }
          thunk_FUN_180223a3c(&stack0x00000018);
          if (in_stack_00000038 < in_stack_00000018 - in_stack_00000040) {
            in_stack_00000010 = 0;
            in_stack_00000028 = 0;
            uVar3 = thunk_FUN_180223cbc();
            iVar1 = thunk_FUN_180223cd0(uVar3,&stack0x00000010,&stack0x00000028);
            if (iVar1 != 0) {
              if ((in_stack_00000010 - 1 & in_stack_00000010) != 0) {
                if ((in_stack_00000010 == *(ulonglong *)(unaff_x19 + 0x2c)) ||
                   (*(longlong *)(unaff_x19 + 0x2a) == 0)) {
                  cStack0000000000000060 = '\0';
                  in_stack_00000040 = in_stack_00000018;
                }
                else {
                  cStack0000000000000060 = '\x01';
                  in_stack_00000040 = in_stack_00000018;
                }
                goto LAB_180222408;
              }
              *(undefined1 *)(unaff_x19 + 0x90) = 0;
              iVar1 = FUN_180104210();
              while (iVar1 != 0) {
                DataMemoryBarrier(2,2);
                Yield();
                iVar1 = FUN_180104210();
              }
              uVar2 = FUN_180222560();
              while ((uVar2 & 1) != 0) {
                uVar2 = FUN_180222560();
              }
              *unaff_x19 = 0;
            }
            in_stack_00000040 = in_stack_00000018;
          }
LAB_180222408:
          if (cStack0000000000000061 == '\0') {
            in_stack_00000050 = in_stack_00000018 + in_stack_00000048;
            cStack0000000000000061 = '\x01';
          }
          if (in_stack_00000050 <= in_stack_00000018) {
            if ((*(char *)(unaff_x19 + 0x90) != '\0') && (iVar1 = FUN_180104210(), iVar1 == 0)) {
              *(undefined1 *)((longlong)unaff_x19 + 0x241) = unaff_x19[0x10] == 0;
              *unaff_x19 = 0;
            }
            cStack0000000000000061 = '\0';
          }
          if (cStack0000000000000060 == '\0') {
            DataMemoryBarrier(2,2);
            Yield();
          }
          else {
            thunk_FUN_180223d5c();
          }
        }
      } while (*(char *)((longlong)unaff_x19 + 0x241) == '\0');
    }
LAB_180222524:
    if (*(char *)((longlong)unaff_x19 + 0x242) != '\0') {
      return;
    }
  } while( true );
LAB_18022249c:
  thunk_FUN_180223aa0(1000);
  in_stack_00000020 = 0;
  in_stack_00000030 = 0;
  uVar3 = thunk_FUN_180223cbc();
  iVar1 = thunk_FUN_180223cd0(uVar3,&stack0x00000020,&stack0x00000030);
  if ((iVar1 == 0) || ((in_stack_00000020 - 1 & in_stack_00000020) == 0)) goto LAB_1802224d0;
  iVar1 = FUN_180104210();
  while (iVar1 != 0) {
    DataMemoryBarrier(2,2);
    Yield();
    iVar1 = FUN_180104210();
  }
  thunk_FUN_180223b54(*(undefined8 *)(unaff_x19 + 0x30));
  *(undefined1 *)(unaff_x19 + 0x90) = 1;
  *(undefined1 *)((longlong)unaff_x19 + 0x241) = 0;
  *unaff_x19 = 0;
  goto LAB_180222524;
LAB_1802224d0:
  if (*(char *)((longlong)unaff_x19 + 0x242) != '\0') goto LAB_180222524;
  goto LAB_18022249c;
}

