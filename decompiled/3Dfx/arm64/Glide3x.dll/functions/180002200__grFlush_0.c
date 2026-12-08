/*
 * _grFlush@0 at 180002200
 * undefined __cdecl _grFlush@0(void)
 * Address ranges: 180002200-180002247
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grFlush_0(void)

{
  longlong lVar1;
  
                    /* 0x2200  36  _grFlush@0
                       0x2200  136  grFlush */
  lVar1 = FUN_180008d90();
  if (*(char *)(lVar1 + 100) != '\0') {
    FUN_180064510((uint *)(lVar1 + 0x60));
    (**(code **)(**(longlong **)(lVar1 + 0x18) + 0x38))();
    FUN_180064500((uint *)(lVar1 + 0x60));
  }
  return;
}

