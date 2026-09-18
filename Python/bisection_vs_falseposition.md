1. Bisection Method
মূল ধারণা

প্রথমে এমন দুইটি point নিতে হবে a এবং b, যাতে:

$$ f(a)\times f(b)<0 $$

তারপর মাঝের point বের করি:

$$ c=\frac{a+b}{2} $$

যে side-এ root আছে, সেই interval-টা রেখে বারবার ছোট করতে থাকি।

-----------------------------------------------------------------------------------------

2. False Position Method

False Position Method-এও প্রথমে:

$$ f(a)\times f(b)<0 $$

হতে হবে।

কিন্তু Bisection-এর মতো মাঝখানের point নেওয়া হয় না।

Formula:

$$ c=\frac{a f(b)-b f(a)}{f(b)-f(a)} $$

তারপর c দিয়ে interval update করা হয়।

---------------------------------------------------------------------------------------------


<-- Bisection -->

c=(a+b)/2
Interval-এর midpoint নেয়
তুলনামূলকভাবে simple
Guaranteed convergence যদি sign change থাকে
প্রতিটি iteration-এ interval প্রায় half হয়
------------------------------------------
<--False Position-->
c = \frac{a f(b) - b f(a)}{f(b) - f(a)}
Straight-line/interpolation ব্যবহার করে
Formula একটু বেশি complex
Sign change interval maintain করে
Convergence সাধারণত midpoint-এর চেয়ে দ্রুত হতে পারে